
def Quicksort(liste, gauche, droite):
    if gauche >= droite:
        return
    
    pivoteIndexe = partition(liste,gauche,droite)
    Quicksort(liste, gauche, pivoteIndexe-1)
    Quicksort(liste, pivoteIndexe+1, droite)


def partition(liste, gauche, droite):
    milieu = (gauche + droite) // 2
    echanger(liste, milieu, droite)
    pivote = liste[droite]
    i = gauche-1

    for j in range(gauche,droite+1):
        if(liste[j] < pivote):
            i+=1
            echanger(liste,i,j)

    echanger(liste,i+1,droite)

    return i+1

def echanger(liste,a,b):
    temp = liste[a]
    liste[a] = liste[b]
    liste[b] = temp



liste = [2,-1,-3,5,4,-6]
Quicksort(liste,0,len(liste)-1)

print(f"Liste triée : {liste}")










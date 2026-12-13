// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：xmlXPathNextParent
// 地址：0x66a6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPathNextParent(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 0) {
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  if ((param_2 == 0 && piVar3 != (int *)0x0) && (piVar2 = (int *)piVar3[1], piVar2 != (int *)0x0)) {
    switch(piVar2[1]) {
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
      iVar1 = piVar2[5];
      if (iVar1 == 0) {
        return *piVar3;
      }
      if (*(int *)(iVar1 + 4) != 1) {
        return iVar1;
      }
      if ((**(char **)(iVar1 + 8) != ' ') &&
         (iVar1 = xmlStrEqual(*(char **)(iVar1 + 8),"fake node libxslt"), iVar1 == 0)) {
        return *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x14);
      }
      break;
    case 2:
      return piVar2[5];
    case 0x12:
      iVar1 = *piVar2;
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0x12)) {
        return iVar1;
      }
    }
  }
  return 0;
}

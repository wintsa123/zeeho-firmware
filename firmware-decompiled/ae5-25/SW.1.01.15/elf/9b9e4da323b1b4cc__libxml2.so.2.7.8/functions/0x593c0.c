// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlXPathNextDescendant
// 地址：0x593c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXPathNextDescendant(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = 0;
  if (iVar2 != 0) {
    if (param_2 == 0) {
      iVar1 = *(int *)(iVar2 + 4);
      if (iVar1 == 0) {
        return 0;
      }
      if ((*(uint *)(iVar1 + 4) & 0xffffffef) == 2) {
        return 0;
      }
      return *(int *)(iVar1 + 0xc);
    }
    iVar1 = *(int *)(param_2 + 0xc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0x11)) {
      if (*(int *)(iVar1 + 4) != 0xe) {
        return iVar1;
      }
      param_2 = iVar1;
    }
    if (*(int *)(iVar2 + 4) == param_2) {
      return 0;
    }
    while (iVar1 = *(int *)(param_2 + 0x18), iVar1 != 0) {
      if ((*(int *)(iVar1 + 4) != 0x11) && (*(int *)(iVar1 + 4) != 0xe)) {
        return iVar1;
      }
      param_2 = iVar1;
    }
    do {
      param_2 = *(int *)(param_2 + 0x14);
      if (param_2 == 0) {
        return 0;
      }
      if (*(int *)(iVar2 + 4) == param_2) {
        return 0;
      }
      iVar1 = *(int *)(param_2 + 0x18);
    } while (iVar1 == 0);
  }
  return iVar1;
}

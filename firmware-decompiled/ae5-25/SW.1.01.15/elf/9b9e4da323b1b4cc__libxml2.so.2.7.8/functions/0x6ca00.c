// 功能：功能未能确认；可见对 xmlHashSize 的调用。
// 名称：xmlCatalogIsEmpty
// 地址：0x6ca00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlCatalogIsEmpty(int *param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
LAB_0006ca36:
    uVar1 = 0xffffffff;
  }
  else {
    if (*param_1 == 1) {
      iVar2 = param_1[0xf];
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) - 1U < 2) {
          return (uint)(*(int *)(iVar2 + 8) == 0);
        }
        goto LAB_0006ca36;
      }
    }
    else if ((param_1[0xd] != 0) && (iVar2 = xmlHashSize(), iVar2 != 0)) {
      return iVar2 >> 0x1f;
    }
    uVar1 = 1;
  }
  return uVar1;
}

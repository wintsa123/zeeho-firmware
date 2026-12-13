// 功能：功能未能确认；可见对 xmlGetDtdElementDesc 的调用。
// 名称：xmlIsMixedElement
// 地址：0x58a8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlIsMixedElement(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x2c) == 0) ||
     ((iVar1 = xmlGetDtdElementDesc(), iVar1 == 0 &&
      ((*(int *)(param_1 + 0x30) == 0 ||
       (iVar1 = xmlGetDtdElementDesc(*(int *)(param_1 + 0x30),param_2), iVar1 == 0)))))) {
    return 0xffffffff;
  }
  if (*(uint *)(iVar1 + 0x24) < 5) {
    return *(undefined4 *)(&DAT_000c94b4 + *(uint *)(iVar1 + 0x24) * 4);
  }
  return 1;
}

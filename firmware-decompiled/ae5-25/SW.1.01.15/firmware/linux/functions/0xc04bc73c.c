// 功能：功能未能确认；可见对 fget、fput 的调用。
// 名称：eventfd_fget
// 地址：0xc04bc73c
// 组件：Linux
// 反编译器：Ghidra 12.2

int eventfd_fget(void)

{
  int iVar1;
  int iVar2;

  iVar1 = fget();
  iVar2 = -9;
  if ((iVar1 != 0) && (iVar2 = iVar1, *(undefined **)(iVar1 + 0x14) != &DAT_c06d3af0)) {
    fput();
    iVar2 = -0x16;
  }
  return iVar2;
}

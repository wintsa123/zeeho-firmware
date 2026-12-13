// 功能：功能未能确认；可见对 ListIsEmpty 的调用。
// 名称：ListGetTail
// 地址：0x18ce0
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 ListGetTail(int param_1)

{
  int iVar1;

  iVar1 = ListIsEmpty();
  if (iVar1 == 0) {
    return *(undefined4 *)(param_1 + 4);
  }
  return 0;
}

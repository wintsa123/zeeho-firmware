// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_00010fb4
// 地址：0x10fb4
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fb4(int param_1)

{
  close(param_1);
  DAT_00024100 = 0xffffffff;
  return 0xffffffff;
}

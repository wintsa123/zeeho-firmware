// 功能：功能未能确认；可见对 SHA1HashUpdateChoose 的调用。
// 名称：FUN_00066012
// 地址：0x66012
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00066012(void)

{
  undefined1 in_q0 [16];
  undefined1 auVar1 [16];

  auVar1 = SHA1HashUpdateChoose(in_q0,in_q0._0_4_,in_q0);
  return auVar1._0_4_;
}

// 功能：功能未能确认；可见对 SHA256hash 的调用。
// 名称：FUN_00066018
// 地址：0x66018
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00066018(void)

{
  undefined1 in_q0 [16];
  undefined1 auVar1 [16];

  auVar1 = SHA256hash(in_q0,in_q0,in_q0,1);
  return auVar1._0_4_;
}

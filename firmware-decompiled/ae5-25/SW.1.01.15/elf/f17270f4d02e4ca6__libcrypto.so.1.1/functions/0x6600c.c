// 功能：功能未能确认；可见对 AESInvShiftRows、AESSubBytes 的调用。
// 名称：FUN_0006600c
// 地址：0x6600c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006600c(void)

{
  undefined1 auVar1 [16];

  auVar1 = AESInvShiftRows((undefined1  [16])0x0);
  auVar1 = AESSubBytes(auVar1);
  return auVar1._0_4_;
}

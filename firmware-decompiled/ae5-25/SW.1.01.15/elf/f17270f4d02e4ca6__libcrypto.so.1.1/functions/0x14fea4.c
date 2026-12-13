// 功能：功能未能确认；可见对 OPENSSL_atexit 的调用。
// 名称：FUN_0014fea4
// 地址：0x14fea4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0014fea4(void)

{
  undefined4 uVar1;

  uVar1 = FUN_0015098c(&DAT_001dc1a4);
  OPENSSL_atexit(&DAT_0014ea95);
  return uVar1;
}

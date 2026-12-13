// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：FUN_0010d17c
// 地址：0x10d17c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010d17c(void)

{
  ERR_put_error(6,0xad,0xb1,"crypto/evp/m_sigver.c",0x14);
  return 0;
}

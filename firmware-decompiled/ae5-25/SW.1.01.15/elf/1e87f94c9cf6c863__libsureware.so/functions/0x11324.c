// 功能：通过过程链接表转发对 CRYPTO_set_locking_callback 的调用。
// 名称：CRYPTO_set_locking_callback
// 地址：0x11324
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}

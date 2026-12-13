// 功能：通过过程链接表转发对 CRYPTO_set_dynlock_lock_callback 的调用。
// 名称：CRYPTO_set_dynlock_lock_callback
// 地址：0x11378
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}

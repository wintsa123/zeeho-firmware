// 功能：通过过程链接表转发对 CRYPTO_get_dynlock_lock_callback 的调用。
// 名称：CRYPTO_get_dynlock_lock_callback
// 地址：0x11570
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_get_dynlock_lock_callback(int mode,CRYPTO_dynlock_value *l,char *file,int line)

{
  CRYPTO_get_dynlock_lock_callback(mode,l,file,line);
  return;
}

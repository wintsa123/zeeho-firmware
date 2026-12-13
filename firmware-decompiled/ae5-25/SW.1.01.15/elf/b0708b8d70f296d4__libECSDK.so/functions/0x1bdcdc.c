// 功能：将 func 写入 DAT_00372710。
// 名称：CRYPTO_set_add_lock_callback
// 地址：0x1bdcdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_add_lock_callback(func *func)

{
  DAT_00372710 = func;
  return;
}

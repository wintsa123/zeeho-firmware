// 功能：将 dyn_destroy_function 写入 DAT_00372708。
// 名称：CRYPTO_set_dynlock_destroy_callback
// 地址：0x1bdca4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  DAT_00372708 = dyn_destroy_function;
  return;
}

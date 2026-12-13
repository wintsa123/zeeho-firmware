// 功能：功能未能确认；可见对 RSA_get_ex_data、CRYPTO_free 的调用。
// 名称：FUN_000119dc
// 地址：0x119dc
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000119dc(RSA *param_1)

{
  undefined4 *ptr;

  ptr = RSA_get_ex_data(param_1,DAT_0001c4a0);
  if (ptr != (undefined4 *)0x0) {
    (*DAT_0001c658)(*ptr,0);
    CRYPTO_free(ptr);
    RSA_set_ex_data(param_1,DAT_0001c4a0,(void *)0x0);
  }
  return 1;
}

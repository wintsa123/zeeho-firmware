// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、DES_set_key_unchecked 的调用。
// 名称：FUN_00108f04
// 地址：0x108f04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00108f04(undefined4 param_1,const_DES_cblock *param_2)

{
  DES_key_schedule *schedule;

  schedule = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data();
  schedule[3].ks[0].deslong[0] = 0;
  DES_set_key_unchecked(param_2,schedule);
  DES_set_key_unchecked(param_2 + 1,schedule + 1);
  DES_set_key_unchecked(param_2 + 2,schedule + 2);
  return 1;
}

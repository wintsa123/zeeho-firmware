// 功能：功能未能确认；可见对 crypto_unregister_aeads 的调用。
// 名称：sp_aead_finit
// 地址：0xc0602c4a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sp_aead_finit(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  crypto_unregister_aeads(&PTR_sp_aes_gcm_setkey_1_c082ca80,2,param_3,param_4,param_4);
  return 0;
}

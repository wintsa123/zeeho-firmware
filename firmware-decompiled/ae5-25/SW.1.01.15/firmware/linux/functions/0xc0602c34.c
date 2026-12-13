// 功能：调用 crypto_register_aeads 并返回其结果。
// 名称：sp_aead_init
// 地址：0xc0602c34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_aead_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = crypto_register_aeads(&PTR_sp_aes_gcm_setkey_1_c082ca80,2,param_3,param_4,param_4);
  return uVar1;
}

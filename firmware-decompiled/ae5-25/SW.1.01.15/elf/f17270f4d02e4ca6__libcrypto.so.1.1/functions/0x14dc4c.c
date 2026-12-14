// 功能：实现 SRP_VBASE_free：清理、释放相关资源或注销对象；调用 OPENSSL_sk_pop_free、OPENSSL_sk_free、CRYPTO_free，根据条件分支处理。
// 名称：SRP_VBASE_free
// 地址：0x14dc4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SRP_VBASE_free(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free(*param_1,SRP_user_pwd_free + 1,&__DT_PLTGOT,0x7a0,param_4);
  OPENSSL_sk_free(param_1[1]);
  CRYPTO_free((void *)param_1[2]);
  CRYPTO_free(param_1);
  return;
}

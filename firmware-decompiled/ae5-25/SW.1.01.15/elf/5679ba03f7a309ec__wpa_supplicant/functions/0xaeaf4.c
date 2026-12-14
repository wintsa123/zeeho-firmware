// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_get_cert_store、FUN_000acb4c、X509_STORE_set_flags、FUN_00024f92，使用字符串 "tls_global_set_verify"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aeaf4
// 地址：0xaeaf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000aeaf4(undefined4 *param_1,int param_2,undefined4 param_3)

{
  X509_STORE *ctx;
  ulong flags;
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    ctx = SSL_CTX_get_cert_store((SSL_CTX *)*param_1);
    if (ctx == (X509_STORE *)0x0) {
      uVar1 = 0xffffffff;
      FUN_000acb4c(3,"tls_global_set_verify",
                   "Failed to get certificate store when enabling check_crl");
    }
    else {
      if (param_2 == 2) {
        flags = 0xc;
      }
      else {
        flags = 4;
      }
      X509_STORE_set_flags(ctx,flags);
      param_1[2] = param_2;
      param_1[3] = param_3;
      uVar1 = 0;
      FUN_00024f92(param_1 + 6);
    }
  }
  return uVar1;
}

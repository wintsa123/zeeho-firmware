// 功能：实现 X509_PUBKEY_get0：查询、读取或获取所需数据；调用 FUN_00163104、ERR_put_error、EVP_PKEY_free，使用字符串 "crypto/x509/x_pubkey.c"，根据条件分支处理，读写参数对象字段。
// 名称：X509_PUBKEY_get0
// 地址：0x1632d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PUBKEY_get0(int param_1)

{
  EVP_PKEY *local_c;

  local_c = (EVP_PKEY *)0x0;
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    if (*(int *)(param_1 + 8) != 0) {
      return *(int *)(param_1 + 8);
    }
    FUN_00163104(&local_c,param_1);
    if (local_c != (EVP_PKEY *)0x0) {
      ERR_put_error(0xb,0x77,0x44,"crypto/x509/x_pubkey.c",0xa1);
      EVP_PKEY_free(local_c);
      return 0;
    }
  }
  return 0;
}

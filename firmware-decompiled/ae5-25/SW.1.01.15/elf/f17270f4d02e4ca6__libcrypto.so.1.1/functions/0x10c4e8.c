// 功能：实现 EVP_MD_CTX_set_pkey_ctx：设置、写入或发送数据；调用 EVP_MD_CTX_test_flags、EVP_PKEY_CTX_free、EVP_MD_CTX_clear_flags、EVP_MD_CTX_set_flags，根据条件分支处理。
// 名称：EVP_MD_CTX_set_pkey_ctx
// 地址：0x10c4e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_MD_CTX_set_pkey_ctx(EVP_MD_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_test_flags(param_1,0x400);
  if (iVar1 == 0) {
    EVP_PKEY_CTX_free(param_1->pctx);
    param_1->pctx = param_2;
  }
  else {
    param_1->pctx = param_2;
  }
  if (param_2 == (EVP_PKEY_CTX *)0x0) {
    EVP_MD_CTX_clear_flags(param_1,0x400);
    return;
  }
  EVP_MD_CTX_set_flags(param_1,0x400);
  return;
}

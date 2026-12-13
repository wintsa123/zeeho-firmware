// 功能：功能未能确认；可见对 BIO_get_data、EVP_MD_CTX_free 的调用。
// 名称：FUN_001028fc
// 地址：0x1028fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001028fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = BIO_get_data();
    EVP_MD_CTX_free(*(undefined4 *)(iVar1 + 0x18));
    CRYPTO_clear_free(iVar1,0x10e8,"crypto/evp/bio_ok.c",0xa4,param_4);
    BIO_set_data(param_1,0);
    BIO_set_init(param_1,0);
  }
  return param_1 != 0;
}

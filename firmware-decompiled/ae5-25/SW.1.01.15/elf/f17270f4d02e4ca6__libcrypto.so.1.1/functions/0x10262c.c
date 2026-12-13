// 功能：功能未能确认；可见对 BIO_get_data、EVP_MD_CTX_free 的调用。
// 名称：FUN_0010262c
// 地址：0x10262c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0010262c(int param_1)

{
  if (param_1 != 0) {
    BIO_get_data();
    EVP_MD_CTX_free();
    BIO_set_data(param_1,0);
    BIO_set_init(param_1,0);
  }
  return param_1 != 0;
}

// 功能：功能未能确认；可见对 EVP_MD_CTX_new、BIO_set_init 的调用。
// 名称：FUN_001024cc
// 地址：0x1024cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001024cc(undefined4 param_1)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_new();
  if (iVar1 != 0) {
    BIO_set_init(param_1,1);
    BIO_set_data(param_1,iVar1);
  }
  return iVar1 != 0;
}

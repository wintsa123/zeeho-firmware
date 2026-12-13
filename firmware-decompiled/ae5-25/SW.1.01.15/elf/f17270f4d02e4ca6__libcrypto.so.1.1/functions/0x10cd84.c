// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、SHA224_Final 的调用。
// 名称：FUN_0010cd84
// 地址：0x10cd84
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cd84(undefined4 param_1,uchar *param_2)

{
  SHA256_CTX *c;

  c = (SHA256_CTX *)EVP_MD_CTX_md_data();
  SHA224_Final(param_2,c);
  return;
}

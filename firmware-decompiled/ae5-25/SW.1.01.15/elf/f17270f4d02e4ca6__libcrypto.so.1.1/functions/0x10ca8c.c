// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、MD5_Final 的调用。
// 名称：FUN_0010ca8c
// 地址：0x10ca8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010ca8c(undefined4 param_1,uchar *param_2)

{
  MD5_CTX *c;

  c = (MD5_CTX *)EVP_MD_CTX_md_data();
  MD5_Final(param_2,c);
  return;
}

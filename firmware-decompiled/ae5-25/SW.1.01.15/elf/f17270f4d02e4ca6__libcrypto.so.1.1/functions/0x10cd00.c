// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、RIPEMD160_Final 的调用。
// 名称：FUN_0010cd00
// 地址：0x10cd00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cd00(undefined4 param_1,uchar *param_2)

{
  RIPEMD160_CTX *c;

  c = (RIPEMD160_CTX *)EVP_MD_CTX_md_data();
  RIPEMD160_Final(param_2,c);
  return;
}

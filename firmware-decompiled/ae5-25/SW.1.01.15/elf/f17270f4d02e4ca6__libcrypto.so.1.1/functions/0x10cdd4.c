// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、SHA256_Update 的调用。
// 名称：FUN_0010cdd4
// 地址：0x10cdd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cdd4(undefined4 param_1,void *param_2,size_t param_3)

{
  SHA256_CTX *c;

  c = (SHA256_CTX *)EVP_MD_CTX_md_data();
  SHA256_Update(c,param_2,param_3);
  return;
}

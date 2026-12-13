// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、RIPEMD160_Update 的调用。
// 名称：FUN_0010cd14
// 地址：0x10cd14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cd14(undefined4 param_1,void *param_2,size_t param_3)

{
  RIPEMD160_CTX *c;

  c = (RIPEMD160_CTX *)EVP_MD_CTX_md_data();
  RIPEMD160_Update(c,param_2,param_3);
  return;
}

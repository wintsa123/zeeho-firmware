// 功能：功能未能确认；可见对 EVP_MD_CTX_set_flags、EVP_MD_CTX_set_update_fn 的调用。
// 名称：FUN_0009a990
// 地址：0x9a990
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a990(undefined4 param_1,EVP_MD_CTX *param_2)

{
  EVP_MD_CTX_set_flags(param_2,0x100);
  EVP_MD_CTX_set_update_fn(param_2,&LAB_0009a9b0_1);
  return 1;
}

// 功能：功能未能确认；可见对 EVP_MD_CTX_set_pkey_ctx 的调用。
// 名称：FUN_0050c830
// 地址：0x50c830
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050c830(undefined4 param_1,undefined4 param_2)

{
  EVP_MD_CTX_set_pkey_ctx(param_1,param_2);
  return 0;
}

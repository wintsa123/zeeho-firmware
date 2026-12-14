// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_set_flags、EVP_MD_CTX_set_update_fn，操作全局量 LAB_0009a9b0_1，返回处理结果。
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

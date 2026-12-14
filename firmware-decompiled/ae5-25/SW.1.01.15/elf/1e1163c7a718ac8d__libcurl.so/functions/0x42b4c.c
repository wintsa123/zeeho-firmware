// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_DigestFinal_ex、EVP_MD_CTX_free。
// 名称：FUN_00042b4c
// 地址：0x42b4c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00042b4c(uchar *param_1,undefined4 *param_2)

{
  EVP_DigestFinal_ex((EVP_MD_CTX *)*param_2,param_1,(uint *)0x0);
  EVP_MD_CTX_free(*param_2);
  return;
}

// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、WHIRLPOOL_Update。
// 名称：FUN_0010d64c
// 地址：0x10d64c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010d64c(undefined4 param_1,void *param_2,size_t param_3)

{
  WHIRLPOOL_CTX *c;

  c = (WHIRLPOOL_CTX *)EVP_MD_CTX_md_data();
  WHIRLPOOL_Update(c,param_2,param_3);
  return;
}

// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、SHA512_Update。
// 名称：FUN_0010ce10
// 地址：0x10ce10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010ce10(undefined4 param_1,void *param_2,size_t param_3)

{
  SHA512_CTX *c;

  c = (SHA512_CTX *)EVP_MD_CTX_md_data();
  SHA512_Update(c,param_2,param_3);
  return;
}

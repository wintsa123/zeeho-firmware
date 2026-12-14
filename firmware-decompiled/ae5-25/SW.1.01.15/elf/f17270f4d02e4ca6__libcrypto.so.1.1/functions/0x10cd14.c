// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、RIPEMD160_Update。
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

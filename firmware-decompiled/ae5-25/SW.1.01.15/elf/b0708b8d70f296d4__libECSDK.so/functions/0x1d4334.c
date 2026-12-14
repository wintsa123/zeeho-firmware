// 功能：实现 EVP_CIPHER_nid：处理相关业务逻辑；返回处理结果。
// 名称：EVP_CIPHER_nid
// 地址：0x1d4334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_nid(EVP_CIPHER *cipher)

{
  return cipher->nid;
}

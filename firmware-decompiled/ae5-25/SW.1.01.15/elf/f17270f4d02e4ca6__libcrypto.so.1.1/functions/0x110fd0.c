// 功能：实现 EVP_PKEY_CTX_get0_peerkey：查询、读取或获取所需数据；返回处理结果。
// 名称：EVP_PKEY_CTX_get0_peerkey
// 地址：0x110fd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * EVP_PKEY_CTX_get0_peerkey(EVP_PKEY_CTX *ctx)

{
  return *(EVP_PKEY **)(ctx + 0xc);
}

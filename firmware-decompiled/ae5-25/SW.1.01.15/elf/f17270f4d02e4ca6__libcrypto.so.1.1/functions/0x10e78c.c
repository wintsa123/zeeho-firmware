// 功能：实现 EVP_PKEY_get1_DSA：查询、读取或获取所需数据；调用 EVP_PKEY_get0_DSA、DSA_up_ref，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_DSA
// 地址：0x10e78c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

dsa_st * EVP_PKEY_get1_DSA(EVP_PKEY *pkey)

{
  DSA *r;

  r = (DSA *)EVP_PKEY_get0_DSA(pkey);
  if (r != (DSA *)0x0) {
    DSA_up_ref(r);
  }
  return r;
}

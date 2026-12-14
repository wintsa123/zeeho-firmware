// 功能：实现 EVP_PKEY_get1_DH：查询、读取或获取所需数据；调用 EVP_PKEY_get0_DH、DH_up_ref，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_get1_DH
// 地址：0x10e858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

dh_st * EVP_PKEY_get1_DH(EVP_PKEY *pkey)

{
  DH *dh;

  dh = (DH *)EVP_PKEY_get0_DH(pkey);
  if (dh != (DH *)0x0) {
    DH_up_ref(dh);
  }
  return dh;
}

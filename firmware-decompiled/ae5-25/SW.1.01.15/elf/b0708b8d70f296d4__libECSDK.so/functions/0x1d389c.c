// 功能：实现 EVP_PKEY_set1_RSA：设置、写入或发送数据；调用 EVP_PKEY_assign、RSA_up_ref，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY_set1_RSA
// 地址：0x1d389c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_RSA(EVP_PKEY *pkey,rsa_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,6,key);
  if (iVar1 != 0) {
    RSA_up_ref(key);
  }
  return iVar1;
}

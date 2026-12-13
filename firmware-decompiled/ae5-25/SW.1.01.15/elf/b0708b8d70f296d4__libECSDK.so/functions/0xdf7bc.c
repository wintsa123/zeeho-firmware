// 功能：通过过程链接表转发对 PKCS5_pbe_set 的调用。
// 名称：PKCS5_pbe_set
// 地址：0xdf7bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbe_set(int alg,int iter,uchar *salt,int saltlen)

{
  X509_ALGOR *pXVar1;

  pXVar1 = PKCS5_pbe_set(alg,iter,salt,saltlen);
  return pXVar1;
}

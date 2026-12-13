// 功能：通过过程链接表转发对 PKCS5_pbe2_set 的调用。
// 名称：PKCS5_pbe2_set
// 地址：0xe81d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbe2_set(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen)

{
  X509_ALGOR *pXVar1;

  pXVar1 = PKCS5_pbe2_set(cipher,iter,salt,saltlen);
  return pXVar1;
}

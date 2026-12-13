// 功能：通过过程链接表转发对 PKCS8_encrypt 的调用。
// 名称：PKCS8_encrypt
// 地址：0xdf20c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_SIG *
PKCS8_encrypt(int pbe_nid,EVP_CIPHER *cipher,char *pass,int passlen,uchar *salt,int saltlen,int iter
             ,PKCS8_PRIV_KEY_INFO *p8)

{
  X509_SIG *pXVar1;

  pXVar1 = PKCS8_encrypt(pbe_nid,cipher,pass,passlen,salt,saltlen,iter,p8);
  return pXVar1;
}

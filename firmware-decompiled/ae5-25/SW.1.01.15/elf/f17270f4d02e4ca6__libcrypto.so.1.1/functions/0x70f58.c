// 功能：实现 PKCS5_pbe_set：设置、写入或发送数据；调用 X509_ALGOR_new、ERR_put_error、PKCS5_pbe_set0_algor、X509_ALGOR_free，使用字符串 "crypto/asn1/p5_pbe.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS5_pbe_set
// 地址：0x70f58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbe_set(int alg,int iter,uchar *salt,int saltlen)

{
  X509_ALGOR *algor;
  int iVar1;

  algor = X509_ALGOR_new();
  if (algor == (X509_ALGOR *)0x0) {
    ERR_put_error(0xd,0xca,0x41,"crypto/asn1/p5_pbe.c",0x57);
  }
  else {
    iVar1 = PKCS5_pbe_set0_algor(algor,alg,iter,salt,saltlen);
    if (iVar1 == 0) {
      X509_ALGOR_free(algor);
      return (X509_ALGOR *)0x0;
    }
  }
  return algor;
}

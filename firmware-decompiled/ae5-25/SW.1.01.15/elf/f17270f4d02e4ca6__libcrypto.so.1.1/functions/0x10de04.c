// 功能：功能未能确认；可见对 EVP_sha1、PKCS5_PBKDF2_HMAC 的调用。
// 名称：PKCS5_PBKDF2_HMAC_SHA1
// 地址：0x10de04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS5_PBKDF2_HMAC_SHA1
              (char *pass,int passlen,uchar *salt,int saltlen,int iter,int keylen,uchar *out)

{
  EVP_MD *digest;
  int iVar1;

  digest = EVP_sha1();
  iVar1 = PKCS5_PBKDF2_HMAC(pass,passlen,salt,saltlen,iter,digest,keylen,out);
  return iVar1;
}

// 功能：通过过程链接表转发对 RSA_padding_add_PKCS1_PSS_mgf1 的调用。
// 名称：RSA_padding_add_PKCS1_PSS_mgf1
// 地址：0xe4400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_padding_add_PKCS1_PSS_mgf1
              (RSA *rsa,uchar *EM,uchar *mHash,EVP_MD *Hash,EVP_MD *mgf1Hash,int sLen)

{
  int iVar1;

  iVar1 = RSA_padding_add_PKCS1_PSS_mgf1(rsa,EM,mHash,Hash,mgf1Hash,sLen);
  return iVar1;
}

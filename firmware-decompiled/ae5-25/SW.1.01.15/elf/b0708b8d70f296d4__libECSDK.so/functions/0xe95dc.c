// 功能：通过过程链接表转发对 DES_ede3_cfb64_encrypt 的调用。
// 名称：DES_ede3_cfb64_encrypt
// 地址：0xe95dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ede3_cfb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num,int enc)

{
  DES_ede3_cfb64_encrypt(in,out,length,ks1,ks2,ks3,ivec,num,enc);
  return;
}

// 功能：通过过程链接表转发对 DES_ecb_encrypt 的调用。
// 名称：DES_ecb_encrypt
// 地址：0x17744
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DES_ecb_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks,int enc)

{
  DES_ecb_encrypt(input,output,ks,enc);
  return;
}

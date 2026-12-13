// 功能：通过过程链接表转发对 DES_encrypt1 的调用。
// 名称：DES_encrypt1
// 地址：0xe1d34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_encrypt1(uint *data,DES_key_schedule *ks,int enc)

{
  DES_encrypt1(data,ks,enc);
  return;
}

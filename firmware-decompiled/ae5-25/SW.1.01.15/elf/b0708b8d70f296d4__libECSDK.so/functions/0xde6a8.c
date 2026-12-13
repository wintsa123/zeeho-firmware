// 功能：通过过程链接表转发对 DES_decrypt3 的调用。
// 名称：DES_decrypt3
// 地址：0xde6a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_decrypt3(uint *data,DES_key_schedule *ks1,DES_key_schedule *ks2,DES_key_schedule *ks3)

{
  DES_decrypt3(data,ks1,ks2,ks3);
  return;
}

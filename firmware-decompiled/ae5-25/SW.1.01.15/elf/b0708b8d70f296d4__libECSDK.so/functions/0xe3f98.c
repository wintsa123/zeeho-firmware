// 功能：通过过程链接表转发对 RAND_add 的调用。
// 名称：RAND_add
// 地址：0xe3f98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RAND_add(void *buf,int num,double entropy)

{
  RAND_add(buf,num,entropy);
  return;
}

// 功能：通过过程链接表转发对 RAND_seed 的调用。
// 名称：RAND_seed
// 地址：0xe289c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void RAND_seed(void *buf,int num)

{
  RAND_seed(buf,num);
  return;
}

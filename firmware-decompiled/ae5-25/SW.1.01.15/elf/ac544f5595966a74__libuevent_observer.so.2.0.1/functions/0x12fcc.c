// 功能：通过过程链接表转发对 android::Looper::pollOnce 的调用。
// 名称：pollOnce
// 地址：0x12fcc
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
  pollOnce(param_1,param_2,param_3,param_4);
  return;
}

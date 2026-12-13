// 功能：通过过程链接表转发对 android::Looper::pollOnce 的调用。
// 名称：pollOnce
// 地址：0x1161c
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Looper::pollOnce(int param_1,int *param_2,int *param_3,void **param_4)

{
  pollOnce(param_1,param_2,param_3,param_4);
  return;
}

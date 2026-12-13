// 功能：通过过程链接表转发对 android::elapsedRealtimeNano 的调用。
// 名称：elapsedRealtimeNano
// 地址：0x2f474
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::elapsedRealtimeNano(void)

{
  elapsedRealtimeNano();
  return;
}

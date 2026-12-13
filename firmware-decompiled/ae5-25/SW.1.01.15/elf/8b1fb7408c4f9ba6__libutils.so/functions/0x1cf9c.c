// 功能：将调用转交给 systemTime。
// 名称：elapsedRealtimeNano
// 地址：0x1cf9c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::elapsedRealtimeNano() */

void android::elapsedRealtimeNano(void)

{
  systemTime(1);
  return;
}

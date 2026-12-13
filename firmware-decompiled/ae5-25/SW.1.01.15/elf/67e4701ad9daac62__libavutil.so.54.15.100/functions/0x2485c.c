// 功能：释放堆内存（free）。
// 名称：av_free
// 地址：0x2485c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void av_free(void *__ptr)

{
  free(__ptr);
  return;
}

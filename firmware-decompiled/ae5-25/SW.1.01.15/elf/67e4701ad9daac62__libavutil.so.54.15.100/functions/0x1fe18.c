// 功能：功能未能确认；可见对 av_malloc、av_mallocz 的调用。
// 名称：av_fifo_alloc
// 地址：0x1fe18
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 * av_fifo_alloc(int param_1)

{
  void *__ptr;
  undefined4 *puVar1;

  __ptr = (void *)av_malloc();
  puVar1 = (undefined4 *)0x0;
  if (__ptr != (void *)0x0) {
    puVar1 = (undefined4 *)av_mallocz(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      av_free(__ptr);
    }
    else {
      *puVar1 = __ptr;
      puVar1[3] = param_1 + (int)__ptr;
      av_fifo_reset();
    }
  }
  return puVar1;
}

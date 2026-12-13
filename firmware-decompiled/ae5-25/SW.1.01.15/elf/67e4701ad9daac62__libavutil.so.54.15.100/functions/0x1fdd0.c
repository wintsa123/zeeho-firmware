// 功能：功能未能确认；可见对 av_malloc、av_mallocz 的调用。
// 名称：av_fifo_alloc_array
// 地址：0x1fdd0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 * av_fifo_alloc_array(uint param_1,int param_2)

{
  uint uVar1;
  void *__ptr;
  undefined4 *puVar2;

  if ((param_2 != 0) && (uVar1 = FUN_0003e158(0x7fffffff), param_1 < uVar1)) {
    __ptr = (void *)av_malloc(param_2 * param_1);
    if (__ptr != (void *)0x0) {
      puVar2 = (undefined4 *)av_mallocz(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        av_free(__ptr);
      }
      else {
        *puVar2 = __ptr;
        puVar2[3] = (void *)(param_2 * param_1 + (int)__ptr);
        av_fifo_reset();
      }
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

// 功能：功能未能确认；可见对 av_free、av_fifo_free 的调用。
// 名称：av_audio_fifo_free
// 地址：0x196b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_audio_fifo_free(int *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    iVar1 = param_1[1];
    if (iVar1 < 1) {
LAB_000196da:
      av_free(__ptr);
    }
    else {
      iVar2 = 0;
      do {
        while (*(int *)((int)__ptr + iVar2 * 4) != 0) {
          av_fifo_free();
          iVar1 = param_1[1];
          iVar2 = iVar2 + 1;
          __ptr = (void *)*param_1;
          if (iVar1 <= iVar2) goto LAB_000196da;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
      av_free(__ptr);
    }
  }
  av_free(param_1);
  return;
}

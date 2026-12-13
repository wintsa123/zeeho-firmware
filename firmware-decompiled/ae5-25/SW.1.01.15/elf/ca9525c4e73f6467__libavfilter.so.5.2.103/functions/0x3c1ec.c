// 功能：功能未能确认；可见对 av_malloc 的调用。
// 名称：av_buffersink_params_alloc
// 地址：0x3c1ec
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_buffersink_params_alloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_malloc(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &DAT_000845a0;
  }
  return;
}

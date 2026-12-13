// 功能：功能未能确认；可见对 av_malloc 的调用。
// 名称：avpriv_alloc_fixed_dsp
// 地址：0x2042c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_alloc_fixed_dsp(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)av_malloc(8);
  *puVar1 = 0x20255;
  puVar1[1] = 0x203a1;
  return;
}

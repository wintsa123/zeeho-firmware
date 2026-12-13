// 功能：功能未能确认；可见对 av_pix_fmt_desc_get 的调用。
// 名称：av_pix_fmt_get_chroma_sub_sample
// 地址：0x2ad6c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_pix_fmt_get_chroma_sub_sample(undefined4 param_1,uint *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = av_pix_fmt_desc_get();
  if (iVar1 == 0) {
    return 0xffffffda;
  }
  *param_2 = (uint)*(byte *)(iVar1 + 5);
  *param_3 = (uint)*(byte *)(iVar1 + 6);
  return 0;
}

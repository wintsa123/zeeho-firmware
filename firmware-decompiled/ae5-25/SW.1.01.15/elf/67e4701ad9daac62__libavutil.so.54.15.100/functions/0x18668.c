// 功能：功能未能确认；可见对 av_mallocz、avpriv_float_dsp_init 的调用。
// 名称：avpriv_float_dsp_alloc
// 地址：0x18668
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int avpriv_float_dsp_alloc(undefined4 param_1)

{
  int iVar1;

  iVar1 = av_mallocz(0x24);
  if (iVar1 != 0) {
    avpriv_float_dsp_init(iVar1,param_1);
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 av_pix_fmt_desc_get 的调用。
// 名称：avcodec_default_get_format
// 地址：0x340bb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_default_get_format(undefined4 param_1,int *param_2)

{
  int iVar1;

  if (*param_2 == -1) {
    return -1;
  }
  do {
    iVar1 = av_pix_fmt_desc_get();
    if (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x1c)) {
      return *param_2;
    }
    param_2 = param_2 + 1;
  } while (*param_2 != -1);
  return -1;
}

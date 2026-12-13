// 功能：功能未能确认；可见循环处理逻辑。
// 名称：av_pix_fmt_desc_next
// 地址：0x2ad00
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_pix_fmt_desc_next(undefined1 *param_1)

{
  if ((int *)param_1 == (int *)0x0) {
    param_1 = av_pix_fmt_descriptors;
  }
  else {
    do {
      if (0x14b < (uint)(((int)((int)param_1 + -0x583e4) >> 2) * -0x33333333)) {
        return (int *)0x0;
      }
      param_1 = (undefined1 *)((int)param_1 + 0x14);
    } while (*(int *)param_1 == 0);
  }
  return (int *)param_1;
}

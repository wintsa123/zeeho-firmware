// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：av_bprint_clear
// 地址：0x1b2a8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_bprint_clear(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

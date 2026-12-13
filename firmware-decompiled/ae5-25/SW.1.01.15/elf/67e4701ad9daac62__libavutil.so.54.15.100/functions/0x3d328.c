// 功能：功能未能确认。
// 名称：av_get_picture_type_char
// 地址：0x3d328
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined1 av_get_picture_type_char(int param_1)

{
  if (param_1 - 1U < 7) {
    return (&DAT_00045c13)[param_1];
  }
  return 0x3f;
}

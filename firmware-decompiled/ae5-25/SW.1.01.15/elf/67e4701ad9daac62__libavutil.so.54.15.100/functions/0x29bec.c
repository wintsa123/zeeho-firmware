// 功能：功能未能确认。
// 名称：av_get_known_color_name
// 地址：0x29bec
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_get_known_color_name(uint param_1,undefined4 *param_2)

{
  int iVar1;

  if (0x8b < param_1) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = param_1 << 3;
  }
  else {
    iVar1 = param_1 * 8;
    *param_2 = &UNK_00057ecc + iVar1;
  }
  return *(undefined4 *)(&DAT_00057ec8 + iVar1);
}

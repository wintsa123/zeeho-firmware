// 功能：实现 png_write_png：设置、写入或发送数据；调用 FUN_42057d44、png_write_info、png_set_invert_mono、png_set_shift、png_set_packing，使用字符串 "no rows for png_write_image to write"，根据条件分支处理，读写参数对象字段。
// 名称：png_write_png
// 地址：0x42067c00
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_png(int param_1,int param_2,uint param_3)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_2 + 8) << 0x10) {
    FUN_42057d44(param_1,"no rows for png_write_image to write");
    return;
  }
  png_write_info();
  if ((int)(param_3 << 0x1a) < 0) {
    png_set_invert_mono(param_1);
  }
  if (((int)(param_3 << 0x19) < 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    png_set_shift(param_1,param_2 + 0x94);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    png_set_packing(param_1);
  }
  if ((int)(param_3 << 0x17) < 0) {
    png_set_swap_alpha(param_1);
  }
  if ((param_3 & 0x1800) != 0) {
    if ((param_3 & 0x1000) == 0) {
      if ((int)(param_3 << 0x14) < 0) {
        png_set_filler(param_1,0);
      }
    }
    else {
      if ((int)(param_3 << 0x14) < 0) {
        FUN_42057d44(param_1,"PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported");
      }
      png_set_filler(param_1,0,1);
    }
  }
  if ((int)(param_3 << 0x18) < 0) {
    png_set_bgr(param_1);
  }
  if ((int)(param_3 << 0x16) < 0) {
    png_set_swap(param_1);
  }
  if ((int)(param_3 << 0x1c) < 0) {
    png_set_packswap(param_1);
  }
  if ((int)(param_3 << 0x15) < 0) {
    png_set_invert_alpha(param_1);
  }
  png_write_image(param_1,*(undefined4 *)(param_2 + 0x114));
  png_write_end(param_1,param_2);
  return;
}

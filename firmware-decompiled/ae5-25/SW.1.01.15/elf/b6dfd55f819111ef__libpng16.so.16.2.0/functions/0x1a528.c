// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_start_read_image
// 地址：0x1a528
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_start_read_image(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    FUN_00017596(param_1,"png_start_read_image/png_read_update_info: duplicate call");
    return;
  }
  FUN_00021c70();
  return;
}

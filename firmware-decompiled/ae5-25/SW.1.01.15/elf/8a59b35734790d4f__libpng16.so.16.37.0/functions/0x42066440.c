// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1b4 处的操作。
// 名称：png_set_user_transform_info
// 地址：0x42066440
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_user_transform_info
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x1bc) << 0x10 < 0) && (*(int *)(param_1 + 0x1c0) << 0x19 < 0)) {
    FUN_42057d44(param_1,"info change after png_start_read_image or png_read_update_info");
    return;
  }
  *(undefined4 *)(param_1 + 0x1b4) = param_2;
  *(undefined1 *)(param_1 + 0x1b8) = param_3;
  *(undefined1 *)(param_1 + 0x1b9) = param_4;
  return;
}

// 功能：功能未能确认；可见对 png_warning 的调用。
// 名称：png_set_read_fn
// 地址：0x1bce0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_read_fn(int param_1,undefined4 param_2,undefined1 *param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1a8) = param_2;
    if (param_3 == (undefined1 *)0x0) {
      param_3 = &LAB_0001bc9c_1;
    }
    *(undefined1 **)(param_1 + 0x1a4) = param_3;
    if (*(int *)(param_1 + 0x1a0) != 0) {
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      png_warning(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure");
    }
    *(undefined4 *)(param_1 + 0x2c4) = 0;
  }
  return;
}

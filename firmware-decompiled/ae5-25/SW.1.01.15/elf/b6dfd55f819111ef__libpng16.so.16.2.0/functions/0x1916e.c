// 功能：功能未能确认；可见对 png_set_read_fn 的调用。
// 名称：png_set_progressive_read_fn
// 地址：0x1916e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_progressive_read_fn
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x314) = param_3;
  *(undefined4 *)(param_1 + 0x318) = param_4;
  *(undefined4 *)(param_1 + 0x31c) = param_5;
  png_set_read_fn(param_1,param_2,FUN_00018420 + 1);
  return;
}

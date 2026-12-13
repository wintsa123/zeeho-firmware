// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1ac 处的操作。
// 名称：png_set_read_user_transform_fn
// 地址：0x4205e464
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_read_user_transform_fn(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1ac) = param_2;
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x100000;
  return;
}

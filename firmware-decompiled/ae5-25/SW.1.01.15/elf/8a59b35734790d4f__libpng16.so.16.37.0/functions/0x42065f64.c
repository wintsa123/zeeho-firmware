// 功能：实现 png_set_add_alpha：设置、写入或发送数据；调用 png_set_filler，根据条件分支处理，读写参数对象字段。
// 名称：png_set_add_alpha
// 地址：0x42065f64
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_add_alpha(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  png_set_filler();
  if ((int)(*(uint *)(param_1 + 0x1c4) << 0x10) < 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x1000000;
  }
  return;
}

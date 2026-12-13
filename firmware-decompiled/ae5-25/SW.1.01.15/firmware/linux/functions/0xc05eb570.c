// 功能：功能未能确认。
// 名称：i2c_verify_adapter
// 地址：0xc05eb570
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_verify_adapter(int param_1)

{
  if (*(undefined **)(param_1 + 0x30) == &DAT_c082bd0c) {
    param_1 = param_1 + -0x38;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

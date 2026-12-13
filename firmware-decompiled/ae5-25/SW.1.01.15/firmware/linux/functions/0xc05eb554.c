// 功能：功能未能确认。
// 名称：i2c_verify_client
// 地址：0xc05eb554
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_verify_client(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) {
    param_1 = param_1 + -0x20;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}

// 功能：功能未能确认。
// 名称：FUN_00077b70
// 地址：0x77b70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00077b70(int param_1)

{
  param_1 = param_1 + 0x3a;
  if (0xfe < param_1) {
    param_1 = param_1 * 3 + -0x1fe;
  }
  return param_1;
}

// 功能：功能未能确认。
// 名称：FUN_41b9a79e
// 地址：0x41b9a79e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9a79e(float param_1)

{
  param_1 = param_1 * 65536.0;
  if (2.1474836e+09 < param_1) {
    return 0x7fffffff;
  }
  if (-2.1474836e+09 <= param_1) {
    return (int)param_1;
  }
  return -0x7fffffff;
}

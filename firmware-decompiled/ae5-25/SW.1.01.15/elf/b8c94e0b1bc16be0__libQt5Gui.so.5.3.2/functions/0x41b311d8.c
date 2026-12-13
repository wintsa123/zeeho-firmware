// 功能：功能未能确认；可见返回表达式 param_1 == 0x38。
// 名称：FUN_41b311d8
// 地址：0x41b311d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b311d8(int param_1)

{
  if (param_1 - 0x1dU < 3) {
    return true;
  }
  return param_1 == 0x38;
}

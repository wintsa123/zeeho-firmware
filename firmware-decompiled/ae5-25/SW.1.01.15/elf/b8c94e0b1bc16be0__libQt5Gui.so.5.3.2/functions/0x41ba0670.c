// 功能：功能未能确认；可见调用方 QDashStroker::processCurrentSubpath。
// 名称：FUN_41ba0670
// 地址：0x41ba0670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41ba0670(float param_1)

{
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  return param_1 <= 1e-05;
}

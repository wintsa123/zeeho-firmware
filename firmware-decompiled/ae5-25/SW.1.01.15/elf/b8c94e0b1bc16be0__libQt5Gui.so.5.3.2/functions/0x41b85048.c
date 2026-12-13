// 功能：功能未能确认；可见调用方 QBlitterPaintEngine::drawEllipse。
// 名称：FUN_41b85048
// 地址：0x41b85048
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b85048(int param_1)

{
  if (*(float *)(param_1 + 8) <= 0.0) {
    return true;
  }
  return *(float *)(param_1 + 0xc) <= 0.0;
}

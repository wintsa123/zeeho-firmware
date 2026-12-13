// 功能：功能未能确认；可见对 QRasterPaintEngine::updateOutlineMapper 的调用。
// 名称：FUN_41b85198
// 地址：0x41b85198
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b85198(int param_1)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x33c) << 0x1e) < 0) {
    QRasterPaintEngine::updateOutlineMapper();
    return;
  }
  return;
}

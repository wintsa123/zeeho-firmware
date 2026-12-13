// 功能：功能未能确认；可见对 QPainterPath::ensureData_helper 的调用。
// 名称：FUN_41b93282
// 地址：0x41b93282
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93282(int *param_1)

{
  if (*param_1 == 0) {
    QPainterPath::ensureData_helper();
    return;
  }
  return;
}

// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_41ad9ec8
// 地址：0x41ad9ec8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ad9ec8(int param_1)

{
  FUN_41ad9e64();
  QMutex::~QMutex((QMutex *)(param_1 + 4));
  FUN_41ad9e4c(param_1);
  return param_1;
}

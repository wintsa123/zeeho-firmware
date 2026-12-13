// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_41aec450
// 地址：0x41aec450
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41aec450(int param_1)

{
  QBrush *this;

  this = (QBrush *)(param_1 + 0xf4);
  while (this != (QBrush *)(param_1 + 4)) {
    this = this + -4;
    QBrush::~QBrush(this);
  }
  return param_1;
}

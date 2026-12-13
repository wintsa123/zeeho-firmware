// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_41aedf48
// 地址：0x41aedf48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aedf48(QBrush *param_1)

{
  if (param_1 == (QBrush *)0x0) {
    return;
  }
  QBrush::~QBrush(param_1);
  operator_delete(param_1);
  return;
}

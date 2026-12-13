// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_41b4c98e
// 地址：0x41b4c98e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4c98e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QBrush::~QBrush((QBrush *)((int)param_1 + 0xc));
  operator_delete(param_1);
  return;
}

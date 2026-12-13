// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_418b51a8
// 地址：0x418b51a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b51a8(int param_1)

{
  QBrush::~QBrush((QBrush *)(param_1 + 0x10));
  QBrush::~QBrush((QBrush *)(param_1 + 0xc));
  QBrush::~QBrush((QBrush *)(param_1 + 8));
  QBrush::~QBrush((QBrush *)(param_1 + 4));
  return param_1;
}

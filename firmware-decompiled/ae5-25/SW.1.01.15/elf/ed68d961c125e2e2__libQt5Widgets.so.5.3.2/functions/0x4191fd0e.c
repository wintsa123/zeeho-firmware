// 功能：功能未能确认；可见对 QFileInfo、QIcon 的调用。
// 名称：FUN_4191fd0e
// 地址：0x4191fd0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191fd0e(int param_1)

{
  QFileInfo::~QFileInfo((QFileInfo *)(param_1 + 8));
  QIcon::~QIcon((QIcon *)(param_1 + 4));
  FUN_4186e0ca(param_1);
  return param_1;
}

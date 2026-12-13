// 功能：功能未能确认；可见对 QVariant、QIcon 的调用。
// 名称：FUN_418fa788
// 地址：0x418fa788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418fa788(int param_1)

{
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x10))();
  }
  QVariant::~QVariant((QVariant *)(param_1 + 0x50));
  QIcon::~QIcon((QIcon *)(param_1 + 0xc));
  FUN_4186e0ca(param_1 + 8);
  return param_1;
}

// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_00020e7c
// 地址：0x20e7c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00020e7c(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  QMetaObject::cast((QObject *)&QMenuBar::staticMetaObject);
  return;
}

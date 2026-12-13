// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_0001c8f4
// 地址：0x1c8f4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001c8f4(int *param_1)

{
  (**(code **)(*param_1 + 0xc))();
  QMetaObject::cast((QObject *)&QProgressBar::staticMetaObject);
  return;
}

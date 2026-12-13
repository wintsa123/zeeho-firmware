// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_418e5276
// 地址：0x418e5276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5276(int param_1)

{
  if (*(int **)(param_1 + 0x394) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x394) + 0x34))();
  QMetaObject::cast((QObject *)&QStatusBar::staticMetaObject);
  return;
}

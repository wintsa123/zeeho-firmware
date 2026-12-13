// 功能：发出 QToolBar 的 topLevelChanged 信号。
// 名称：topLevelChanged
// 地址：0x41900414
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::topLevelChanged(bool) */

void QToolBar::topLevelChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}

// 功能：发出 QWidgetTextControl 的 redoAvailable 信号。
// 名称：redoAvailable
// 地址：0x41908f3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::redoAvailable(bool) */

void QWidgetTextControl::redoAvailable(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}

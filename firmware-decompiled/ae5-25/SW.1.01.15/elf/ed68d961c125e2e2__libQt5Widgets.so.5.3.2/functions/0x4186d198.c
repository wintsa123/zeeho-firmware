// 功能：发出 QAction 的 toggled 信号。
// 名称：toggled
// 地址：0x4186d198
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::toggled(bool) */

void QAction::toggled(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}

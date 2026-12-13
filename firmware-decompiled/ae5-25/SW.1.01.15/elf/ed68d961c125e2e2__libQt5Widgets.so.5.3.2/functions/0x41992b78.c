// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：buttonToggled
// 地址：0x41992b78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::buttonToggled(QAbstractButton*, bool) */

void __thiscall
QButtonGroup::buttonToggled(QButtonGroup *this,QAbstractButton *param_1,bool param_2)

{
  undefined1 local_1d;
  QAbstractButton *local_1c [2];
  void *local_14;
  QAbstractButton **local_10;
  undefined1 *local_c;

  local_14 = (void *)0x0;
  local_10 = local_1c;
  local_c = &local_1d;
  local_1d = param_2;
  local_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_14);
  return;
}

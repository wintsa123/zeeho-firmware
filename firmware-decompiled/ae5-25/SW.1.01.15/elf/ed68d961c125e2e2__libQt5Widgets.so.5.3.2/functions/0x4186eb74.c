// 功能：发出 QApplication 的 focusChanged 信号。
// 名称：focusChanged
// 地址：0x4186eb74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::focusChanged(QWidget*, QWidget*) */

void __thiscall QApplication::focusChanged(QApplication *this,QWidget *param_1,QWidget *param_2)

{
  QWidget *local_20;
  QWidget *apQStack_1c [2];
  void *local_14;
  QWidget **local_10;
  QWidget **local_c;

  local_10 = apQStack_1c;
  local_c = &local_20;
  local_14 = (void *)0x0;
  local_20 = param_2;
  apQStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}

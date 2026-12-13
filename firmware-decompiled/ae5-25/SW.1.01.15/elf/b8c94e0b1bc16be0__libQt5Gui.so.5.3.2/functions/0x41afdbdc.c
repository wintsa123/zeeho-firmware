// 功能：发出 QMovie 的 updated 信号。
// 名称：updated
// 地址：0x41afdbdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::updated(QRect const&) */

void __thiscall QMovie::updated(QMovie *this,QRect *param_1)

{
  void *local_10;
  QRect *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}

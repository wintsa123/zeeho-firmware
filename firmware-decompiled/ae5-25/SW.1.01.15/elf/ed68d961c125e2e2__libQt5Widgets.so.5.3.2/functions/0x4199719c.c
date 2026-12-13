// 功能：发出 QScroller 的 stateChanged 信号。
// 名称：stateChanged
// 地址：0x4199719c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::stateChanged(QScroller::State) */

void __thiscall QScroller::stateChanged(QScroller *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}

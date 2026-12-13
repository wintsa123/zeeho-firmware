// 功能：发出 QAnimationDriver 的 started 信号。
// 名称：started
// 地址：0x414d3a0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::started() */

void __thiscall QAnimationDriver::started(QAnimationDriver *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}

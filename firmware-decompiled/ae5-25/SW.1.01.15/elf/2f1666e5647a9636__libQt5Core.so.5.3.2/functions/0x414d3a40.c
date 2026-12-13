// 功能：发出 QAnimationDriver 的 stopped 信号。
// 名称：stopped
// 地址：0x414d3a40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::stopped() */

void __thiscall QAnimationDriver::stopped(QAnimationDriver *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}

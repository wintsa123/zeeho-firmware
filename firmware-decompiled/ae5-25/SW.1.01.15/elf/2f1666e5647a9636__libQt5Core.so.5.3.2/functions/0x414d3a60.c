// 功能：发出 QAnimationDriver 的 stop 信号。
// 名称：stop
// 地址：0x414d3a60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::stop() */

void __thiscall QAnimationDriver::stop(QAnimationDriver *this)

{
  if (*(char *)(*(int *)(this + 4) + 0x40) == '\0') {
    return;
  }
  *(undefined1 *)(*(int *)(this + 4) + 0x40) = 0;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}

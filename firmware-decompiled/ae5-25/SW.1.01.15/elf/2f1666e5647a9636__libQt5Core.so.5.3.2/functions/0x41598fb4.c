// 功能：功能未能确认；可见对 QAbstractEventDispatcher::instance、QAbstractEventDispatcherPrivate::releaseTimerId 的调用。
// 名称：stop
// 地址：0x41598fb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicTimer::stop() */

void __thiscall QBasicTimer::stop(QBasicTimer *this)

{
  int *piVar1;

  if (*(int *)this != 0) {
    piVar1 = (int *)QAbstractEventDispatcher::instance((QThread *)0x0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))(piVar1,*(undefined4 *)this);
    }
    QAbstractEventDispatcherPrivate::releaseTimerId(*(int *)this);
  }
  *(undefined4 *)this = 0;
  return;
}

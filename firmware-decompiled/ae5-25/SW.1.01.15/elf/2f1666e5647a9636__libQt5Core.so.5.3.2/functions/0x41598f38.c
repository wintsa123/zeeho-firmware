// 功能：功能未能确认；可见对 QAbstractEventDispatcher::instance、QMessageLogger::warning 的调用。
// 名称：start
// 地址：0x41598f38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBasicTimer::start(int, Qt::TimerType, QObject*) */

void __thiscall
QBasicTimer::start(QBasicTimer *this,undefined4 param_1,undefined4 param_3,int param_4)

{
  QAbstractEventDispatcher *pQVar1;
  undefined4 uVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  pQVar1 = (QAbstractEventDispatcher *)QAbstractEventDispatcher::instance((QThread *)0x0);
  if (pQVar1 == (QAbstractEventDispatcher *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -0x6b;
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qbasictimer.cpp"
    ;
    local_20 = "void QBasicTimer::start(int, Qt::TimerType, QObject*)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,
               "QBasicTimer::start: QBasicTimer can only be used with threads started with QThread")
    ;
  }
  else {
    if (*(int *)this != 0) {
      (**(code **)(*(int *)pQVar1 + 0x44))();
      QAbstractEventDispatcherPrivate::releaseTimerId(*(int *)this);
    }
    *(undefined4 *)this = 0;
    if (param_4 != 0) {
      uVar2 = QAbstractEventDispatcher::registerTimer(pQVar1,param_1,param_3,param_4);
      *(undefined4 *)this = uVar2;
    }
  }
  return;
}

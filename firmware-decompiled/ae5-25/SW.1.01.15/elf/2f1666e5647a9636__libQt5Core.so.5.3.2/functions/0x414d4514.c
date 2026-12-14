// 功能：实现 localRestart：处理相关业务逻辑；调用 QUnifiedTimer::localRestart、FUN_414d5484、closestPausedAnimationTimerTimeToFinish、QAbstractEventDispatcher::instance、QBasicTimer::start，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：localRestart
// 地址：0x414d4514
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::localRestart() */

void __thiscall QUnifiedTimer::localRestart(QUnifiedTimer *this)

{
  int iVar1;
  QUnifiedTimer *pQVar2;
  QAbstractEventDispatcher *pQVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined8 uVar6;
  char acStack_2c [8];
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (this[0x41] == (QUnifiedTimer)0x0) {
    iVar1 = FUN_414d5484(this + 0x54);
    if ((iVar1 == 0) &&
       ((*(int *)(*(int *)(this + 0x50) + 0xc) - *(int *)(*(int *)(this + 0x50) + 8)) +
        (*(int *)(*(int *)(this + 0x4c) + 0xc) - *(int *)(*(int *)(this + 0x4c) + 8)) ==
        *(int *)(*(int *)(this + 0x54) + 0xc) - *(int *)(*(int *)(this + 0x54) + 8))) {
      (**(code **)(*(int *)*(QAnimationDriver **)(this + 8) + 0x3c))();
      iVar1 = closestPausedAnimationTimerTimeToFinish(this);
      pQVar2 = this + 0x1c;
      pQVar3 = (QAbstractEventDispatcher *)QAbstractEventDispatcher::instance((QThread *)0x0);
      if (pQVar3 == (QAbstractEventDispatcher *)0x0) {
        acStack_2c[0] = '\x01';
        acStack_2c[1] = '\0';
        acStack_2c[2] = '\0';
        acStack_2c[3] = '\0';
        acStack_2c[4] = -0x6b;
        acStack_2c[5] = '\0';
        acStack_2c[6] = '\0';
        acStack_2c[7] = '\0';
        pcStack_24 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qbasictimer.cpp"
        ;
        pcStack_20 = "void QBasicTimer::start(int, Qt::TimerType, QObject*)";
        pcStack_1c = "default";
        QMessageLogger::warning
                  (acStack_2c,
                   "QBasicTimer::start: QBasicTimer can only be used with threads started with QThread"
                  );
      }
      else {
        if (*(int *)pQVar2 != 0) {
          (**(code **)(*(int *)pQVar3 + 0x44))();
          QAbstractEventDispatcherPrivate::releaseTimerId(*(int *)pQVar2);
        }
        *(undefined4 *)pQVar2 = 0;
        if (this != (QUnifiedTimer *)0x0) {
          uVar4 = QAbstractEventDispatcher::registerTimer(pQVar3,iVar1,1999 < iVar1,this);
          *(undefined4 *)pQVar2 = uVar4;
        }
      }
      return;
    }
    iVar1 = QAnimationDriver::isRunning(*(QAnimationDriver **)(this + 8));
    if (iVar1 == 0) {
      if (*(int *)(this + 0x1c) != 0) {
        QBasicTimer::stop((QBasicTimer *)(this + 0x1c));
      }
      uVar5 = *(undefined4 *)(this + 8);
      uVar6 = QElapsedTimer::isValid((QElapsedTimer *)(this + 0x20));
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        QElapsedTimer::elapsed((QElapsedTimer *)(this + 0x20));
        uVar4 = extraout_r1;
      }
      QAnimationDriver::setStartTime(CONCAT44(uVar4,uVar5));
                    /* WARNING: Could not recover jumptable at 0x414d45aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(this + 8) + 0x38))();
      return;
    }
  }
  return;
}

// 功能：实现 uninstall：处理相关业务逻辑；调用 QAnimationDriver::uninstall、QUnifiedTimer::instance、isRunning、QElapsedTimer::isValid、QElapsedTimer::elapsed，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：uninstall
// 地址：0x414d428e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAnimationDriver::uninstall() */

void __thiscall QAnimationDriver::uninstall(QAnimationDriver *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  QAnimationDriver *this_00;
  undefined4 uVar4;
  undefined8 uVar5;
  char acStack_24 [8];
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  iVar2 = QUnifiedTimer::instance(true);
  this_00 = *(QAnimationDriver **)(iVar2 + 8);
  if (this_00 == this) {
    *(int *)(iVar2 + 8) = iVar2 + 0xc;
    iVar1 = isRunning(this_00);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this_00 + 0x3c))(this_00);
      uVar4 = *(undefined4 *)(iVar2 + 8);
      uVar5 = QElapsedTimer::isValid((QElapsedTimer *)(iVar2 + 0x20));
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        QElapsedTimer::elapsed((QElapsedTimer *)(iVar2 + 0x20));
        uVar3 = extraout_r1;
      }
      setStartTime(CONCAT44(uVar3,uVar4));
      (**(code **)(**(int **)(iVar2 + 8) + 0x38))();
    }
  }
  else {
    acStack_24[0] = '\x01';
    acStack_24[1] = '\0';
    acStack_24[2] = '\0';
    acStack_24[3] = '\0';
    acStack_24[4] = -0xd;
    acStack_24[5] = '\x01';
    acStack_24[6] = '\0';
    acStack_24[7] = '\0';
    pcStack_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
    ;
    pcStack_18 = "void QUnifiedTimer::uninstallAnimationDriver(QAnimationDriver*)";
    pcStack_14 = "default";
    QMessageLogger::warning
              (acStack_24,"QUnifiedTimer: trying to uninstall a driver that is not installed...");
  }
  return;
}

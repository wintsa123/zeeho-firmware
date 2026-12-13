// 功能：QAbstractAnimation：设置 Paused。
// 名称：setPaused
// 地址：0x414d4f7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::setPaused(bool) */

void QAbstractAnimation::setPaused(bool param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  char acStack_1c [8];
  char *pcStack_14;

  if (in_r1 != 0) {
    pause();
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x40) == 1) {
    FUN_414d4c08(iVar1,2,in_r2,1,(uint)param_1);
  }
  else {
    acStack_1c[0] = '\x01';
    acStack_1c[1] = '\0';
    acStack_1c[2] = '\0';
    acStack_1c[3] = '\0';
    acStack_1c[4] = 'Z';
    acStack_1c[5] = '\x05';
    acStack_1c[6] = '\0';
    acStack_1c[7] = '\0';
    pcStack_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/animation/qabstractanimation.cpp"
    ;
    QMessageLogger::warning
              (acStack_1c,
               "QAbstractAnimation::resume: Cannot resume an animation that is not paused");
  }
  return;
}

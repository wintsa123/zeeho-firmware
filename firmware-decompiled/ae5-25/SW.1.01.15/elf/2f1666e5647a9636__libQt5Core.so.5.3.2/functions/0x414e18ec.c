// 功能：功能未能确认；可见对 QWaitCondition::wait、pthread_attr_init 的调用。
// 名称：start
// 地址：0x414e18ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::start(QThread::Priority) */

void __thiscall QThread::start(QThread *this,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint local_64;
  int local_60;
  int local_5c;
  sched_param local_58;
  undefined4 local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  pthread_attr_t pStack_44;

  iVar3 = *(int *)(this + 4);
  FUN_414de02c(&local_64,iVar3 + 0x40);
  if (*(char *)(iVar3 + 0x4a) != '\0') {
    QWaitCondition::wait
              ((QWaitCondition *)(iVar3 + 0x60),(QMutex *)(local_64 & 0xfffffffe),0xffffffff);
  }
  if (*(char *)(iVar3 + 0x48) != '\0') goto LAB_414e1a6e;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(undefined2 *)(iVar3 + 0x48) = 1;
  *(undefined1 *)(iVar3 + 0x4c) = 0;
  *(undefined1 *)(iVar3 + 0x4b) = 0;
  pthread_attr_init(&pStack_44);
  pthread_attr_setdetachstate(&pStack_44,1);
  *(uint *)(iVar3 + 0x58) = param_2;
  if (param_2 == 7) {
    pthread_attr_setinheritsched(&pStack_44,0);
  }
  else {
    iVar1 = pthread_attr_getschedpolicy(&pStack_44,&local_60);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        local_60 = 5;
        local_5c = 0;
      }
      else {
        iVar1 = FUN_414e161e(param_2,&local_60,&local_5c);
        if (iVar1 == 0) {
          local_54 = 0x249;
          pcVar2 = "QThread::start: Cannot determine scheduler priority range";
          goto LAB_414e19ca;
        }
      }
      local_58.__sched_priority = local_5c;
      iVar1 = pthread_attr_setinheritsched(&pStack_44,1);
      if (((iVar1 != 0) || (iVar1 = pthread_attr_setschedpolicy(&pStack_44,local_60), iVar1 != 0))
         || (iVar1 = pthread_attr_setschedparam(&pStack_44,&local_58), iVar1 != 0)) {
        pthread_attr_setinheritsched(&pStack_44,0);
        *(uint *)(iVar3 + 0x58) = param_2 | 0x80000000;
      }
    }
    else {
      local_54 = 0x241;
      pcVar2 = "QThread::start: Cannot determine default scheduler policy";
LAB_414e19ca:
      local_48 = "default";
      local_4c = "void QThread::start(QThread::Priority)";
      local_50 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
      ;
      local_58.__sched_priority = 1;
      QMessageLogger::warning((char *)&local_58,pcVar2);
    }
  }
  if ((*(size_t *)(iVar3 + 0x54) == 0) ||
     (iVar1 = pthread_attr_setstacksize(&pStack_44,*(size_t *)(iVar3 + 0x54)), iVar1 == 0)) {
    iVar1 = pthread_create((pthread_t *)(iVar3 + 0x5c),&pStack_44,(__start_routine *)&LAB_414e1dac_1
                           ,this);
    if (iVar1 == 1) {
      pthread_attr_setinheritsched(&pStack_44,0);
      iVar1 = pthread_create((pthread_t *)(iVar3 + 0x5c),&pStack_44,
                             (__start_routine *)&LAB_414e1dac_1,this);
    }
    pthread_attr_destroy(&pStack_44);
    if (iVar1 != 0) {
      local_58.__sched_priority = 1;
      local_54 = 0x280;
      local_50 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
      ;
      local_4c = "void QThread::start(QThread::Priority)";
      local_48 = "default";
      qt_error_string((int)&local_60);
      FUN_414d7b6e(&local_5c,&local_60);
      QMessageLogger::warning
                ((char *)&local_58,"QThread::start: Thread creation error: %s",
                 *(int *)(local_5c + 0xc) + local_5c);
      FUN_414d7bbc(&local_5c);
      FUN_414d7bdc(&local_60);
      *(undefined2 *)(iVar3 + 0x48) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
    }
  }
  else {
    local_58.__sched_priority = 1;
    local_54 = 0x266;
    local_50 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
    ;
    local_4c = "void QThread::start(QThread::Priority)";
    local_48 = "default";
    qt_error_string((int)&local_60);
    FUN_414d7b6e(&local_5c,&local_60);
    QMessageLogger::warning
              ((char *)&local_58,"QThread::start: Thread stack size error: %s",
               *(int *)(local_5c + 0xc) + local_5c);
    FUN_414d7bbc(&local_5c);
    FUN_414d7bdc(&local_60);
    *(undefined2 *)(iVar3 + 0x48) = 0;
  }
LAB_414e1a6e:
  FUN_414e15ec(&local_64);
  return;
}

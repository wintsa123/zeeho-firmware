// 功能：功能未能确认；可见对 pthread_getschedparam、pthread_setschedparam 的调用。
// 名称：FUN_414e1cd2
// 地址：0x414e1cd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1cd2(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int local_30;
  sched_param local_2c;
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined4 *)(param_1 + 0x58) = param_2;
  iVar1 = pthread_getschedparam(*(pthread_t *)(param_1 + 0x5c),&local_30,&local_2c);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x58) == 0) {
      local_30 = 5;
      local_28 = 0;
    }
    else {
      iVar1 = FUN_414e161e(*(int *)(param_1 + 0x58),&local_30,&local_28);
      if (iVar1 == 0) {
        local_24[4] = -0x2d;
        local_24[5] = '\x02';
        local_24[6] = '\0';
        local_24[7] = '\0';
        pcVar3 = "QThread::setPriority: Cannot determine scheduler priority range";
        goto LAB_414e1d0a;
      }
    }
    local_2c.__sched_priority = local_28;
    iVar1 = pthread_setschedparam(*(pthread_t *)(param_1 + 0x5c),local_30,&local_2c);
    if (((iVar1 == -1) && (local_30 == 5)) && (piVar2 = __errno_location(), *piVar2 == 0x16)) {
      pthread_getschedparam(*(pthread_t *)(param_1 + 0x5c),&local_30,&local_2c);
      local_2c.__sched_priority = sched_get_priority_min(local_30);
      pthread_setschedparam(*(pthread_t *)(param_1 + 0x5c),local_30,&local_2c);
    }
  }
  else {
    local_24[4] = -0x35;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar3 = "QThread::setPriority: Cannot get scheduler parameters";
LAB_414e1d0a:
    local_14 = "default";
    local_18 = "void QThreadPrivate::setPriority(QThread::Priority)";
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
    ;
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    QMessageLogger::warning(local_24,pcVar3);
  }
  return;
}

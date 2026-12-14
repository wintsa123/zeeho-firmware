// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QThread::started、QThread::finished、FUN_414de02c、pthread_cancel、QThread::terminate，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_415d94fc
// 地址：0x415d94fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d94fc(QThread *param_1,undefined4 param_2,int param_3)

{
  pthread_t __th;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  int iStack_28;
  char acStack_24 [8];
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  switch(param_2) {
  case 0:
    QThread::started(param_1,0);
    return;
  case 1:
    QThread::finished(param_1,0);
    return;
  case 2:
    uVar1 = **(undefined4 **)(param_3 + 4);
    break;
  case 3:
    uVar1 = 7;
    break;
  case 4:
    iVar2 = *(int *)(param_1 + 4);
    FUN_414de02c(auStack_30,iVar2 + 0x40);
    __th = *(pthread_t *)(iVar2 + 0x5c);
    uVar1 = extraout_r1;
    if (__th != 0) {
      iVar2 = pthread_cancel(__th);
      uVar1 = 0;
      if (iVar2 != 0) {
        acStack_24[0] = '\x01';
        acStack_24[1] = '\0';
        acStack_24[2] = '\0';
        acStack_24[3] = '\0';
        acStack_24[4] = -0x6d;
        acStack_24[5] = '\x02';
        acStack_24[6] = '\0';
        acStack_24[7] = '\0';
        pcStack_1c =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread_unix.cpp"
        ;
        pcStack_18 = "void QThread::terminate()";
        pcStack_14 = "default";
        qt_error_string((int)auStack_2c);
        FUN_414d7b6e(&iStack_28,auStack_2c);
        QMessageLogger::warning
                  (acStack_24,"QThread::start: Thread termination error: %s",
                   *(int *)(iStack_28 + 0xc) + iStack_28);
        FUN_414d7bbc(&iStack_28);
        FUN_414d7bdc(auStack_2c);
        uVar1 = extraout_r1_00;
      }
    }
    FUN_414e15ec(auStack_30,uVar1);
    return;
  case 5:
    QThread::quit(param_1);
    return;
  default:
    return;
  }
  QThread::start(param_1,uVar1);
  return;
}

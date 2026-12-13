// 功能：QCoreApplication：设置 EventDispatcher。
// 名称：setEventDispatcher
// 地址：0x41599f8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setEventDispatcher(QAbstractEventDispatcher*) */

void QCoreApplication::setEventDispatcher(QAbstractEventDispatcher *param_1)

{
  QThread *pQVar1;
  QThread *pQVar2;
  char *pcVar3;
  int iVar4;
  char acStack_24 [8];
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  pQVar2 = QCoreApplicationPrivate::theMainThread;
  if (QCoreApplicationPrivate::theMainThread == (QThread *)0x0) {
    pQVar2 = (QThread *)QThread::currentThread();
  }
  iVar4 = *(int *)(pQVar2 + 4);
  if (*(int *)(*(int *)(iVar4 + 100) + 0x28) == 0) {
    QObject::moveToThread((QObject *)param_1,pQVar2);
    pQVar1 = (QThread *)QObject::thread((QObject *)param_1);
    if (pQVar2 == pQVar1) {
      DataMemoryBarrier(0x1f);
      DataMemoryBarrier(0x1f);
      *(QAbstractEventDispatcher **)(*(int *)(iVar4 + 100) + 0x28) = param_1;
      return;
    }
    acStack_24[4] = '\x17';
    acStack_24[5] = '\x03';
    acStack_24[6] = '\0';
    acStack_24[7] = '\0';
    pcVar3 = "QThread::setEventDispatcher: Could not move event dispatcher to target thread";
  }
  else {
    acStack_24[4] = '\x11';
    acStack_24[5] = '\x03';
    acStack_24[6] = '\0';
    acStack_24[7] = '\0';
    pcVar3 =
    "QThread::setEventDispatcher: An event dispatcher has already been created for this thread";
  }
  pcStack_14 = "default";
  pcStack_18 = "void QThread::setEventDispatcher(QAbstractEventDispatcher*)";
  pcStack_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread.cpp";
  acStack_24[0] = '\x01';
  acStack_24[1] = '\0';
  acStack_24[2] = '\0';
  acStack_24[3] = '\0';
  QMessageLogger::warning(acStack_24,pcVar3);
  return;
}

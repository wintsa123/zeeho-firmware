// 功能：QThread：设置 EventDispatcher。
// 名称：setEventDispatcher
// 地址：0x414df91c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::setEventDispatcher(QAbstractEventDispatcher*) */

void __thiscall QThread::setEventDispatcher(QThread *this,QAbstractEventDispatcher *param_1)

{
  QThread *pQVar1;
  char *pcVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar3 + 100) + 0x28) == 0) {
    QObject::moveToThread((QObject *)param_1,this);
    pQVar1 = (QThread *)QObject::thread((QObject *)param_1);
    if (this == pQVar1) {
      DataMemoryBarrier(0x1f);
      DataMemoryBarrier(0x1f);
      *(QAbstractEventDispatcher **)(*(int *)(iVar3 + 100) + 0x28) = param_1;
      return;
    }
    local_24[4] = '\x17';
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 = "QThread::setEventDispatcher: Could not move event dispatcher to target thread";
  }
  else {
    local_24[4] = '\x11';
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar2 =
    "QThread::setEventDispatcher: An event dispatcher has already been created for this thread";
  }
  local_14 = "default";
  local_18 = "void QThread::setEventDispatcher(QAbstractEventDispatcher*)";
  local_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread.cpp";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  QMessageLogger::warning(local_24,pcVar2);
  return;
}

// 功能：析构 QThread 对象。
// 名称：~QThread
// 地址：0x414df6bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::~QThread() */

QThread * __thiscall QThread::~QThread(QThread *this)

{
  int iVar1;
  undefined1 auStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41788394;
  FUN_414de02c(auStack_28,iVar1 + 0x40);
  if (*(char *)(iVar1 + 0x4a) != '\0') {
    FUN_414df644(auStack_28);
    wait(this,0xffffffff);
    FUN_414df658(auStack_28);
  }
  if (((*(char *)(iVar1 + 0x48) != '\0') && (*(char *)(iVar1 + 0x49) == '\0')) &&
     (*(char *)(*(int *)(iVar1 + 100) + 0x3e) == '\0')) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x57;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread.cpp";
    local_18 = "virtual QThread::~QThread()";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QThread: Destroyed while thread is still running");
  }
  *(undefined4 *)(*(int *)(iVar1 + 100) + 0x20) = 0;
  FUN_414df644(auStack_28);
  QObject::~QObject((QObject *)this);
  return this;
}

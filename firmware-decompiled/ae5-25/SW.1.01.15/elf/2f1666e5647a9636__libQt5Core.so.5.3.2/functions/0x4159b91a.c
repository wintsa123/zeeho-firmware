// 功能：功能未能确认；可见对 QCoreApplicationPrivate::checkInstance、QEventLoop::QEventLoop 的调用。
// 名称：exec
// 地址：0x4159b91a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::exec() */

undefined4 QCoreApplication::exec(void)

{
  undefined4 *puVar1;
  int iVar2;
  QMetaObject *this;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = QCoreApplicationPrivate::checkInstance("exec");
  if (iVar2 != 0) {
    iVar4 = *(int *)(self[1] + 0x20);
    iVar2 = FUN_414e1770(1);
    if (iVar4 == iVar2) {
      if (*(int *)(*(int *)(iVar4 + 8) + 4) == 0) {
        *(undefined1 *)(iVar4 + 0x3c) = 0;
        QEventLoop::QEventLoop((QEventLoop *)&local_2c,(QObject *)0x0);
        *(undefined2 *)(self[1] + 0x58) = 1;
        uVar3 = QEventLoop::exec((QEventLoop *)&local_2c,0);
        puVar1 = self;
        *(undefined1 *)(iVar4 + 0x3c) = 0;
        if (puVar1 != (undefined4 *)0x0) {
          iVar2 = puVar1[1];
          *(undefined1 *)(iVar2 + 0x58) = 0;
          if (*(char *)(iVar2 + 0x59) == '\0') {
            aboutToQuit(puVar1,0);
          }
          *(undefined1 *)(self[1] + 0x59) = 1;
          sendPostedEvents((QObject *)0x0,0x34);
        }
        QEventLoop::~QEventLoop((QEventLoop *)&local_2c);
        return uVar3;
      }
      local_2c = 1;
      uStack_28 = 0x49c;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
      ;
      local_20 = "static int QCoreApplication::exec()";
      local_1c = "default";
      QMessageLogger::warning
                ((char *)&local_2c,"QCoreApplication::exec: The event loop is already running");
    }
    else {
      local_2c = 1;
      uStack_28 = 0x498;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qcoreapplication.cpp"
      ;
      local_20 = "static int QCoreApplication::exec()";
      local_1c = "default";
      this = (QMetaObject *)(**(code **)*self)();
      uVar3 = QMetaObject::className(this);
      QMessageLogger::warning
                ((char *)&local_2c,"%s::exec: Must be called from the main thread",uVar3);
    }
  }
  return 0xffffffff;
}

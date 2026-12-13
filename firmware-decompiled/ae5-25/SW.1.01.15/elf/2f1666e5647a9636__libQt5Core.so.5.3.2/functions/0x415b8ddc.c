// 功能：构造 QEventDispatcherUNIXPrivate 对象。
// 名称：QEventDispatcherUNIXPrivate
// 地址：0x415b8ddc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIXPrivate::QEventDispatcherUNIXPrivate() */

QEventDispatcherUNIXPrivate * __thiscall
QEventDispatcherUNIXPrivate::QEventDispatcherUNIXPrivate(QEventDispatcherUNIXPrivate *this)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined1 **)(this + 0x40) = QListData::shared_null;
  *(undefined ***)this = &PTR__QEventDispatcherUNIXPrivate_41787ca8;
  FUN_415b8da0(this + 0x58);
  FUN_415b8da0(this + 0x268);
  FUN_415b8da0(this + 0x478);
  QTimerInfoList::QTimerInfoList((QTimerInfoList *)(this + 0x688));
  FUN_415b9606(this + 0x6b0,0);
  *(undefined4 *)(this + 0x740) = 0;
  *(undefined4 *)(this + 0x744) = 0;
  iVar1 = QThread::currentThreadId();
  this[0x44] = (QEventDispatcherUNIXPrivate)(DAT_4178d878 == iVar1);
  iVar1 = eventfd(0,0x80800);
  *(int *)(this + 0x48) = iVar1;
  if (iVar1 == -1) {
    iVar1 = pipe2((int *)(this + 0x48),0x80800);
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      if (*piVar2 == 0x26) {
        iVar1 = pipe((int *)(this + 0x48));
        if (iVar1 == -1) {
LAB_415b8ec0:
          perror("QEventDispatcherUNIXPrivate(): Unable to create thread pipe");
          local_3c[0] = '\x01';
          local_3c[1] = '\0';
          local_3c[2] = '\0';
          local_3c[3] = '\0';
          local_3c[4] = -0x6d;
          local_3c[5] = '\0';
          local_3c[6] = '\0';
          local_3c[7] = '\0';
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventdispatcher_unix.cpp"
          ;
          local_30 = "QEventDispatcherUNIXPrivate::QEventDispatcherUNIXPrivate()";
          local_2c = "default";
                    /* WARNING: Subroutine does not return */
          QMessageLogger::fatal
                    (local_3c,
                     "QEventDispatcherUNIXPrivate(): Can not continue without a thread pipe");
        }
        fcntl(*(int *)(this + 0x48),2,1);
        fcntl(*(int *)(this + 0x4c),2,1);
        iVar1 = *(int *)(this + 0x48);
        uVar3 = fcntl(iVar1,3);
        fcntl(iVar1,4,uVar3 | 0x800);
        iVar1 = *(int *)(this + 0x4c);
        uVar3 = fcntl(iVar1,3);
        fcntl(iVar1,4,uVar3 | 0x800);
      }
      else if (iVar1 == -1) goto LAB_415b8ec0;
    }
  }
  else {
    *(undefined4 *)(this + 0x4c) = 0xffffffff;
  }
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  return this;
}

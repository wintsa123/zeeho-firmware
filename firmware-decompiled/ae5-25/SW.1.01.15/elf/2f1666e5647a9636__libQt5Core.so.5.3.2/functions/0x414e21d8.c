// 功能：功能未能确认；可见对 QMessageLogger::warning、QReadWriteLock::unlock 的调用。
// 名称：wait
// 地址：0x414e21d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::wait(QReadWriteLock*, unsigned long) */

undefined4 __thiscall
QWaitCondition::wait(QWaitCondition *this,QReadWriteLock *param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 == (QReadWriteLock *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (*(int *)(*(int *)param_1 + 0xc) != 0) {
      if (*(int *)(*(int *)param_1 + 0xc) < -1) {
        local_2c[0] = '\x01';
        local_2c[1] = '\0';
        local_2c[2] = '\0';
        local_2c[3] = '\0';
        local_2c[4] = -0x24;
        local_2c[5] = '\0';
        local_2c[6] = '\0';
        local_2c[7] = '\0';
        uVar2 = 0;
        local_24 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qwaitcondition_unix.cpp"
        ;
        local_20 = "bool QWaitCondition::wait(QReadWriteLock*, long unsigned int)";
        local_1c = "default";
        QMessageLogger::warning
                  (local_2c,
                   "QWaitCondition: cannot wait on QReadWriteLocks with recursive lockForWrite()");
      }
      else {
        iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)this);
        FUN_414e1ed8(iVar1,"QWaitCondition::wait()","mutex lock");
        *(int *)(*(int *)this + 0x48) = *(int *)(*(int *)this + 0x48) + 1;
        iVar1 = *(int *)(*(int *)param_1 + 0xc);
        QReadWriteLock::unlock();
        uVar2 = FUN_414e2280(*(undefined4 *)this,param_2);
        if (iVar1 < 0) {
          QReadWriteLock::lockForWrite();
        }
        else {
          QReadWriteLock::lockForRead(param_1);
        }
      }
    }
  }
  return uVar2;
}

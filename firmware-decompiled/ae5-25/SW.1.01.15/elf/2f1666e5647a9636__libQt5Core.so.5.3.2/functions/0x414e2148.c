// 功能：功能未能确认；可见对 QBasicMutex::isRecursive、QMutex::unlock 的调用。
// 名称：wait
// 地址：0x414e2148
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWaitCondition::wait(QMutex*, unsigned long) */

undefined4 __thiscall QWaitCondition::wait(QWaitCondition *this,QMutex *param_1,ulong param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QMutex *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = QBasicMutex::isRecursive((QBasicMutex *)param_1);
    if (iVar1 == 0) {
      iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)this);
      FUN_414e1ed8(iVar1,"QWaitCondition::wait()","mutex lock");
      *(int *)(*(int *)this + 0x48) = *(int *)(*(int *)this + 0x48) + 1;
      QMutex::unlock();
      uVar2 = FUN_414e2280(*(undefined4 *)this,param_2);
      QMutex::lock();
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -0x38;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      uVar2 = 0;
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qwaitcondition_unix.cpp"
      ;
      local_18 = "bool QWaitCondition::wait(QMutex*, long unsigned int)";
      local_14 = "default";
      QMessageLogger::warning(local_24,"QWaitCondition: cannot wait on recursive mutexes");
    }
  }
  return uVar2;
}

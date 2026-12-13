// 功能：调用 QFunnyPlayerSession::mediaMessageChanged 处理状态变化。
// 名称：stop
// 地址：0x1a9bc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::stop() */

void __thiscall QFunnyPlayerSessionPrivate::stop(QFunnyPlayerSessionPrivate *this)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QMutexLocker aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_30 = "qfunnyplayersession.cpp";
  local_38 = 1;
  local_34 = 0x1ad;
  local_2c = "void QFunnyPlayerSessionPrivate::stop()";
  local_28 = "default";
  QMessageLogger::debug((char *)&local_38,"V/FPSession %s(%d) called",&DAT_00020ae4);
  if (*(int *)(this + 0x1c) == 0) {
    local_38 = 1;
    local_34 = 0x1b1;
    local_30 = "qfunnyplayersession.cpp";
    local_2c = "void QFunnyPlayerSessionPrivate::stop()";
    local_28 = "default";
    QMessageLogger::debug((char *)&local_38,"D/FPSession %s(%d):mFilePlayer is null",&DAT_00020ae4);
  }
  else {
    uVar3 = *(undefined4 *)this;
    QMutexLocker::QMutexLocker(aQStack_3c,(QBasicMutex *)(this + 4));
    uVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x28))();
    local_30 = "qfunnyplayersession.cpp";
    local_38 = 1;
    local_34 = 0x1ba;
    local_2c = "void QFunnyPlayerSessionPrivate::stop()";
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"D/FPSession %s(%d):dCurrentState %d",&DAT_00020ae4,0x1ba,uVar1);
    if (1 < uVar1) {
      uVar2 = (**(code **)(**(int **)(this + 0x1c) + 0x20))();
      QVariant::QVariant((QVariant *)&local_38,100);
      QFunnyPlayerSession::mediaMessageChanged(uVar3,0,(QVariant *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      local_30 = "qfunnyplayersession.cpp";
      local_38 = 1;
      local_34 = 0x1c0;
      local_2c = "void QFunnyPlayerSessionPrivate::stop()";
      local_28 = "default";
      QMessageLogger::debug
                ((char *)&local_38,"D/FPSession %s(%d):pe stop return value %d",&DAT_00020ae4,0x1c0,
                 uVar2);
      uVar3 = (**(code **)(**(int **)(this + 0x1c) + 0x24))();
      local_38 = 1;
      local_34 = 0x1c2;
      local_30 = "qfunnyplayersession.cpp";
      local_2c = "void QFunnyPlayerSessionPrivate::stop()";
      local_28 = "default";
      QMessageLogger::debug
                ((char *)&local_38,"D/FPSession %s(%d):pe reset return value %d",&DAT_00020ae4,0x1c2
                 ,uVar3);
    }
    setState(this,2);
    FUN_0001994a(aQStack_3c);
  }
  return;
}

// 功能：调用 QFunnyPlayerSession::mediaMessageChanged 处理状态变化。
// 名称：seek
// 地址：0x19e28
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::seek(long long) */

void QFunnyPlayerSessionPrivate::seek(longlong param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  QMutexLocker aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  puVar1 = (undefined4 *)param_1;
  local_38 = "qfunnyplayersession.cpp";
  local_40 = 1;
  local_3c = 0x1c9;
  local_34 = "void QFunnyPlayerSessionPrivate::seek(qint64)";
  local_30 = "default";
  QMessageLogger::debug((char *)&local_40,"V/FPSession %s(%d) called");
  QMutexLocker::QMutexLocker(aQStack_44,(QBasicMutex *)(puVar1 + 1));
  uVar3 = *puVar1;
  if ((int *)puVar1[7] == (int *)0x0) {
    local_40 = 1;
    local_3c = 0x1ce;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "void QFunnyPlayerSessionPrivate::seek(qint64)";
    local_30 = "default";
    QMessageLogger::debug((char *)&local_40,"D/FPSession %s(%d):mFilePlayer is null",&DAT_0002046f);
  }
  else {
    iVar2 = (**(code **)(*(int *)puVar1[7] + 0x18))();
    local_40 = 1;
    local_3c = 0x1d4;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "void QFunnyPlayerSessionPrivate::seek(qint64)";
    local_30 = "default";
    QMessageLogger::debug
              ((char *)&local_40,"D/FPSession %s(%d):seek return value %d",&DAT_0002046f,0x1d4,iVar2
              );
    if (iVar2 != 0) {
      QVariant::QVariant((QVariant *)&local_40,0);
      QFunnyPlayerSession::mediaMessageChanged(uVar3,2,(QVariant *)&local_40);
      QVariant::~QVariant((QVariant *)&local_40);
    }
  }
  FUN_0001994a(aQStack_44);
  return;
}

// 功能：实现 pause：处理相关业务逻辑；调用 QFunnyPlayerSessionPrivate::pause、QMessageLogger::debug、s、QMutexLocker::QMutexLocker、setState，使用字符串 "qfunnyplayersession.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：pause
// 地址：0x1a800
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::pause() */

void __thiscall QFunnyPlayerSessionPrivate::pause(QFunnyPlayerSessionPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;
  QMutexLocker aQStack_48 [4];
  char local_44 [8];
  char *local_3c;
  char *local_38;
  char *local_34;

  local_44[0] = '\x01';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = -0x74;
  local_44[5] = '\x01';
  local_44[6] = '\0';
  local_44[7] = '\0';
  local_3c = "qfunnyplayersession.cpp";
  local_38 = "void QFunnyPlayerSessionPrivate::pause()";
  local_34 = "default";
  QMessageLogger::debug(local_44,"V/FPSession %s(%d) called","pause");
  QMutexLocker::QMutexLocker(aQStack_48,(QBasicMutex *)(this + 4));
  if (*(int **)(this + 0x1c) == (int *)0x0) {
    local_44[0] = '\x01';
    local_44[1] = '\0';
    local_44[2] = '\0';
    local_44[3] = '\0';
    local_44[4] = -0x6e;
    local_44[5] = '\x01';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_3c = "qfunnyplayersession.cpp";
    local_38 = "void QFunnyPlayerSessionPrivate::pause()";
    local_34 = "default";
    QMessageLogger::debug(local_44,"D/FPSession %s(%d):mFilePlayer is null","pause");
  }
  else {
    uVar2 = (**(code **)(**(int **)(this + 0x1c) + 0x40))();
    local_44[0] = '\x01';
    local_44[1] = '\0';
    local_44[2] = '\0';
    local_44[3] = '\0';
    local_44[4] = -0x67;
    local_44[5] = '\x01';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_3c = "qfunnyplayersession.cpp";
    dVar3 = (double)(float)(double)CONCAT44(extraout_s1,uVar2);
    local_38 = "void QFunnyPlayerSessionPrivate::pause()";
    local_34 = "default";
    QMessageLogger::debug(local_44,"D/FPSession %s(%d):the playbackrate: %f","pause",0x199,dVar3);
    if (dVar3 - 1.0 <= 0.0001) {
      if (1.0 - dVar3 <= 0.0001) {
        iVar1 = (**(code **)(**(int **)(this + 0x1c) + 0x1c))();
        local_3c = "qfunnyplayersession.cpp";
        local_38 = "void QFunnyPlayerSessionPrivate::pause()";
        local_44[0] = '\x01';
        local_44[1] = '\0';
        local_44[2] = '\0';
        local_44[3] = '\0';
        local_44[4] = -0x60;
        local_44[5] = '\x01';
        local_44[6] = '\0';
        local_44[7] = '\0';
        local_34 = "default";
        QMessageLogger::debug
                  (local_44,"D/FPSession %s(%d):pe play return value %d","pause",0x1a0,iVar1);
        if (iVar1 == 0) {
          uVar2 = 10;
        }
        else {
          local_3c = "qfunnyplayersession.cpp";
          local_38 = "void QFunnyPlayerSessionPrivate::pause()";
          local_44[0] = '\x01';
          local_44[1] = '\0';
          local_44[2] = '\0';
          local_44[3] = '\0';
          local_34 = "default";
          local_44[4] = -0x5a;
          local_44[5] = '\x01';
          local_44[6] = '\0';
          local_44[7] = '\0';
          QMessageLogger::debug(local_44,"E/FPSession %s(%d):pe pause fail %d","pause",0x1a6,iVar1);
          uVar2 = *(undefined4 *)(this + 0x2c);
        }
        setState(this,uVar2);
      }
    }
  }
  FUN_0001994a(aQStack_48);
  return;
}

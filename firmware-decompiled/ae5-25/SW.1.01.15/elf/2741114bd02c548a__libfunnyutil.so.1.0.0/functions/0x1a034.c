// 功能：QFunnyPlayerSessionPrivate：设置 Muted。
// 名称：setMuted
// 地址：0x1a034
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::setMuted(bool) */

void __thiscall QFunnyPlayerSessionPrivate::setMuted(QFunnyPlayerSessionPrivate *this,bool param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar2 = (uint)param_1;
  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -7;
  local_3c[5] = '\x01';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_30 = "void QFunnyPlayerSessionPrivate::setMuted(bool)";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"V/FPSession %s(%d) called","setMuted");
  if (*(int *)(this + 0x1c) == 0) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = -3;
    local_3c[5] = '\x01';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    local_30 = "void QFunnyPlayerSessionPrivate::setMuted(bool)";
    local_2c = "default";
    QMessageLogger::debug(local_3c,"D/FPSession %s(%d):mFilePlayer is null","setMuted");
  }
  else {
    uVar4 = *(undefined4 *)this;
    local_3c[4] = '\0';
    local_3c[5] = '\x02';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 = "qfunnyplayersession.cpp";
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_30 = "void QFunnyPlayerSessionPrivate::setMuted(bool)";
    local_2c = "default";
    uVar6 = uVar2;
    QMessageLogger::debug
              (local_3c,"D/FPSession %s(%d):old mute %d new mute %d","setMuted",0x200,
               (uint)(byte)this[0x6c],uVar2);
    if ((byte)this[0x6c] != uVar2) {
      this[0x6c] = (QFunnyPlayerSessionPrivate)param_1;
      if (uVar2 == 0) {
        piVar1 = *(int **)(this + 0x1c);
        uVar3 = *(undefined4 *)(this + 0x70);
        pcVar5 = *(code **)(*piVar1 + 0x44);
      }
      else {
        local_3c[4] = '\a';
        local_3c[5] = '\x02';
        local_3c[6] = '\0';
        local_3c[7] = '\0';
        local_34 = "qfunnyplayersession.cpp";
        local_3c[0] = '\x01';
        local_3c[1] = '\0';
        local_3c[2] = '\0';
        local_3c[3] = '\0';
        local_30 = "void QFunnyPlayerSessionPrivate::setMuted(bool)";
        local_2c = "default";
        QMessageLogger::debug(local_3c,"D/FPSession %s(%d):set muted %d","setMuted",0x207,0,uVar6);
        piVar1 = *(int **)(this + 0x1c);
        uVar3 = 0;
        pcVar5 = *(code **)(*piVar1 + 0x44);
      }
      uVar3 = (*pcVar5)(piVar1,uVar3);
      local_3c[0] = '\x01';
      local_3c[1] = '\0';
      local_3c[2] = '\0';
      local_3c[3] = '\0';
      local_3c[4] = '\r';
      local_3c[5] = '\x02';
      local_3c[6] = '\0';
      local_3c[7] = '\0';
      local_34 = "qfunnyplayersession.cpp";
      local_30 = "void QFunnyPlayerSessionPrivate::setMuted(bool)";
      local_2c = "default";
      QMessageLogger::debug
                (local_3c,"D/FPSession %s(%d):setStreamVolume %d","setMuted",0x20d,uVar3,uVar6);
      QFunnyPlayerSession::mutedStateChanged(SUB41(uVar4,0));
    }
  }
  return;
}

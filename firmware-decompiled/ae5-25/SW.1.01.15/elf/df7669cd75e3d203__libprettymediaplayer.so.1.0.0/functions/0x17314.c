// 功能：QFunnyPlayerControl：设置 状态。
// 名称：setState
// 地址：0x17314
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setState(QMediaPlayer::State) */

void __thiscall QFunnyPlayerControl::setState(QFunnyPlayerControl *this,int param_2)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = *(int *)(this + 0x14);
  if (iVar1 == param_2) {
    local_14 = "qfunnyplayercontrol.cpp";
    local_10 = "void QFunnyPlayerControl::setState(QMediaPlayer::State)";
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_c = "default";
    local_1c[4] = '=';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    QMessageLogger::debug
              (local_1c,"D/FPControl %s(%d):not emit the same state %d","setState",0x13d,iVar1);
  }
  else if ((iVar1 == 0) && (param_2 == 2)) {
    local_14 = "qfunnyplayercontrol.cpp";
    local_10 = "void QFunnyPlayerControl::setState(QMediaPlayer::State)";
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'D';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_c = "default";
    QMessageLogger::debug
              (local_1c,"D/FPControl %s(%d):not emit cur state %d state %d","setState",0x144,0,2);
  }
  else {
    *(int *)(this + 0x14) = param_2;
    local_14 = "qfunnyplayercontrol.cpp";
    local_10 = "void QFunnyPlayerControl::setState(QMediaPlayer::State)";
    local_c = "default";
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = 'K';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    QMessageLogger::debug(local_1c,"D/FPControl %s(%d):emit the state %d","setState",0x14b,param_2);
    QMediaPlayerControl::stateChanged(this,*(undefined4 *)(this + 0x14));
  }
  return;
}

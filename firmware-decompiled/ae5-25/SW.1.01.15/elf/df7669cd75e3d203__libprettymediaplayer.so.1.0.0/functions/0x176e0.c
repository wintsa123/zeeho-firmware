// 功能：QFunnyPlayerControl：处理 Error。
// 名称：handleError
// 地址：0x176e0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::handleError(int, QString const&) */

void __thiscall
QFunnyPlayerControl::handleError(QFunnyPlayerControl *this,int param_1,QString *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '(';
  local_2c[5] = '\x01';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_24 = "qfunnyplayercontrol.cpp";
  local_20 = "void QFunnyPlayerControl::handleError(int, const QString&)";
  local_1c = "default";
  local_34 = *(int **)param_2;
  if (1 < *local_34 + 1U) {
    do {
      ExclusiveAccess(local_34);
      bVar1 = (bool)hasExclusiveAccess(local_34);
    } while (!bVar1);
    *local_34 = *local_34 + 1;
  }
  QString::toLocal8Bit_helper((QChar *)&local_30,local_34[3] + (int)local_34);
  QMessageLogger::debug
            (local_2c,"D/FPControl %s(%d):handle error %d errorstring %s","handleError",0x128,
             param_1,local_30 + *(int *)(local_30 + 0xc));
  QByteArray::~QByteArray((QByteArray *)&local_30);
  QString::~QString((QString *)&local_34);
  QMediaPlayerControl::error((int)this,(QString *)param_1);
  uVar2 = QFunnyPlayerSession::state();
  updatePlayerState(this,uVar2);
  return;
}

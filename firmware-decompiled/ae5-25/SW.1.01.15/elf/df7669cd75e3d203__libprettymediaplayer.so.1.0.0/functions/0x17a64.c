// 功能：实现 invoke：解析输入并执行相应处理流程；调用 QFunnyPlayerControl::invoke、QMessageLogger::debug、s、QVariant::toInt、QVariant::QVariant，使用字符串 "qfunnyplayercontrol.cpp"，按多分支选择处理路径，返回处理结果。
// 名称：invoke
// 地址：0x17a64
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::invoke(QMediaPlayer::MediaInvoke, QVariant) */

void __thiscall
QFunnyPlayerControl::invoke(QFunnyPlayerControl *this,undefined4 param_2,QVariant *param_3)

{
  QTextStream *this_00;
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  QTextStream *local_40;
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_30 = "qfunnyplayercontrol.cpp";
  local_2c = "virtual void QFunnyPlayerControl::invoke(QMediaPlayer::MediaInvoke, QVariant)";
  local_28 = "default";
  local_38 = 1;
  local_34 = 0x165;
  QMessageLogger::debug((char *)&local_38,"D/FPControl %s(%d):invoke id  %d","invoke",0x165,param_2)
  ;
  switch(param_2) {
  case 0:
    iVar2 = QVariant::toInt((bool *)param_3);
    local_38 = 1;
    local_34 = 0x16c;
    local_30 = "qfunnyplayercontrol.cpp";
    local_2c = "virtual void QFunnyPlayerControl::invoke(QMediaPlayer::MediaInvoke, QVariant)";
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"D/FPControl %s(%d):change audio num %d","invoke",0x16c,iVar2);
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,iVar2);
    QFunnyPlayerSession::manageActList(uVar3,9,(QVariant *)&local_38);
    break;
  case 1:
    iVar2 = QVariant::toInt((bool *)param_3);
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,iVar2);
    QFunnyPlayerSession::manageActList(uVar3,8,(QVariant *)&local_38);
    break;
  case 2:
    bVar1 = (bool)QVariant::toBool();
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,bVar1);
    QFunnyPlayerSession::manageActList(uVar3,0xb,(QVariant *)&local_38);
    break;
  case 3:
    local_34 = 0x181;
    local_38 = 1;
    local_30 = "qfunnyplayercontrol.cpp";
    local_2c = "virtual void QFunnyPlayerControl::invoke(QMediaPlayer::MediaInvoke, QVariant)";
    local_28 = "default";
    QMessageLogger::debug();
    this_00 = local_40;
    QString::fromUtf8_helper((char *)aQStack_3c,0x19a56);
    QTextStream::operator<<(this_00,aQStack_3c);
    QString::~QString(aQStack_3c);
    if (local_40[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    QDebug::~QDebug((QDebug *)&local_40);
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,param_3);
    QFunnyPlayerSession::manageActList(uVar3,0xc,(QVariant *)&local_38);
    break;
  case 4:
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,param_3);
    QFunnyPlayerSession::manageActList(uVar3,0xd,(QVariant *)&local_38);
    break;
  case 5:
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,param_3);
    QFunnyPlayerSession::manageActList(uVar3,0xe,(QVariant *)&local_38);
    break;
  case 6:
    uVar3 = *(undefined4 *)(this + 0xc);
    QVariant::QVariant((QVariant *)&local_38,param_3);
    QFunnyPlayerSession::manageActList(uVar3,0xf,(QVariant *)&local_38);
    break;
  default:
    goto switchD_00017aa6_default;
  }
  QVariant::~QVariant((QVariant *)&local_38);
switchD_00017aa6_default:
  return;
}

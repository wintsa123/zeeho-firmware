// 功能：调用 QFunnyPlayerSession::metaDataChanged 处理状态变化。
// 名称：subtitleChanged
// 地址：0x1ca6c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* MSPCBK_NavQueue::subtitleChanged(char*, char, int) */

void MSPCBK_NavQueue::subtitleChanged(char *param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  char *pcVar3;
  QFunnyPlayerSession *this;
  undefined4 *local_48;
  QDebug aQStack_44 [4];
  undefined4 *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  pcVar3 = (char *)(int)param_2;
  local_48 = &QArrayData::shared_null;
  QFunnyMetaDataSession::SubCharToQstring
            ((QString *)&local_40,*(undefined4 *)(*(int *)(param_1 + 4) + 0x20),pcVar3,param_3);
  puVar1 = local_40;
  local_40 = local_48;
  local_48 = puVar1;
  QString::~QString((QString *)&local_40);
  local_40 = (undefined4 *)0x1;
  uStack_3c = 0x7a;
  local_38 = "qfunnyplayersession.cpp";
  local_34 = "virtual void MSPCBK_NavQueue::subtitleChanged(char*, char, int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"/FPSession ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"subtitleChanged");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar3);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"typr");
  QTextStream::operator<<(*(QTextStream **)pQVar2,(char)param_3);
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_44);
  if (*(char *)(*(int *)(param_1 + 4) + 0x5c) != '\0') {
    local_40 = (undefined4 *)0x1;
    uStack_3c = 0x7c;
    local_38 = "qfunnyplayersession.cpp";
    local_34 = "virtual void MSPCBK_NavQueue::subtitleChanged(char*, char, int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"/FPSession ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mIsSubtitleOn is on");
    QDebug::operator<<(pQVar2,pcVar3);
    QDebug::~QDebug(aQStack_44);
    this = (QFunnyPlayerSession *)**(undefined4 **)(param_1 + 4);
    QVariant::QVariant((QVariant *)&local_40,(QString *)&local_48);
    QFunnyPlayerSession::metaDataChanged
              (this,(QString *)&QMediaMetaData::SubTitle,(QString *)&local_40);
    QVariant::~QVariant((QVariant *)&local_40);
  }
  QString::~QString((QString *)&local_48);
  return;
}

// 功能：AudioControl：设置 InputDestination。
// 名称：setInputDestination
// 地址：0x47430
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setInputDestination(AudioControl::AudioTag, char const*) */

void __thiscall
AudioControl::setInputDestination(AudioControl *this,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  QDebug *pQVar3;
  AudioControlPrivate *this_00;
  undefined4 *local_40;
  undefined4 *puStack_3c;
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(AudioControlPrivate **)(this + 8);
  local_40 = &QArrayData::shared_null;
  puStack_3c = &QArrayData::shared_null;
  AudioControlPrivate::tagNameFromQtToSp(this_00,param_2,&local_40);
  QString::QString((QString *)&local_34,param_3);
  AudioControlPrivate::trackNameFromQtToSp(this_00,(QString *)&local_34,(QString *)&puStack_3c);
  QString::~QString((QString *)&local_34);
  if (local_40[1] == 0) {
    local_34 = 1;
    uStack_30 = 0x638;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControl::setInputDestination(AudioControl::AudioTag, const char*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x638);
    QDebug::operator<<(pQVar3,"get spTag string error.");
    QDebug::~QDebug((QDebug *)aQStack_38);
  }
  else {
    QString::toLocal8Bit();
    pcVar1 = (char *)QByteArray::data(aQStack_38);
    QString::toLocal8Bit();
    pcVar2 = (char *)QByteArray::data((QByteArray *)&local_34);
    setInputDestination(this,pcVar1,pcVar2);
    QByteArray::~QByteArray((QByteArray *)&local_34);
    QByteArray::~QByteArray(aQStack_38);
  }
  QString::~QString((QString *)&puStack_3c);
  QString::~QString((QString *)&local_40);
  return;
}

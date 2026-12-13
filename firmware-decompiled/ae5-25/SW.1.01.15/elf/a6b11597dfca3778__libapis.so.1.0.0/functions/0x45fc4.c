// 功能：AudioControl：设置 StreamVolume。
// 名称：setStreamVolume
// 地址：0x45fc4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setStreamVolume(AudioControl::AudioTag, char const*, unsigned char) */

void __thiscall
AudioControl::setStreamVolume(AudioControl *this,undefined4 param_2,char *param_3,uint param_4)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  AudioControlPrivate *this_00;
  undefined4 *local_48;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_4 < 0x65) {
    this_00 = *(AudioControlPrivate **)(this + 8);
    local_48 = &QArrayData::shared_null;
    local_44 = &QArrayData::shared_null;
    QString::QString((QString *)&local_3c,param_3);
    AudioControlPrivate::trackNameFromQtToSp(this_00,(QString *)&local_3c,(QString *)&local_48);
    QString::~QString((QString *)&local_3c);
    AudioControlPrivate::tagNameFromQtToSp(this_00,param_2,(QString *)&local_44);
    if ((local_48[1] != 0) && (local_44[1] != 0)) {
      pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
      if (pVVar2 == (Volume *)0x0) {
        local_3c = 1;
        local_38 = 0x52f;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 = "void AudioControl::setStreamVolume(AudioControl::AudioTag, const char*, quint8)"
        ;
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52f);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"create volume ");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
        QDebug::operator<<(pQVar1," err");
        QDebug::~QDebug(aQStack_40);
      }
      else {
        pcVar6 = *(code **)(*(int *)pVVar2 + 0x2c);
        QString::toLocal8Bit();
        uVar3 = QByteArray::data((QByteArray *)aQStack_40);
        QString::toLocal8Bit();
        uVar4 = QByteArray::data((QByteArray *)&local_3c);
        iVar5 = (*pcVar6)(pVVar2,uVar3,uVar4,param_4);
        QByteArray::~QByteArray((QByteArray *)&local_3c);
        QByteArray::~QByteArray((QByteArray *)aQStack_40);
        local_3c = 1;
        if (iVar5 == 0) {
          local_38 = 0x529;
          local_34 = "audioctrl/audiocontrol.cpp";
          local_30 =
          "void AudioControl::setStreamVolume(AudioControl::AudioTag, const char*, quint8)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set stream");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
          QDebug::operator<<(pQVar1,param_4);
        }
        else {
          local_38 = 0x52b;
          local_34 = "audioctrl/audiocontrol.cpp";
          local_30 =
          "void AudioControl::setStreamVolume(AudioControl::AudioTag, const char*, quint8)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52b);
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set stream");
          pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_3);
          QDebug::operator<<(pQVar1,"err");
        }
        QDebug::~QDebug(aQStack_40);
        audio::SPAudioSetting::destroy(pVVar2);
      }
    }
    QString::~QString((QString *)&local_44);
    QString::~QString((QString *)&local_48);
  }
  else {
    local_3c = 1;
    local_38 = 0x519;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControl::setStreamVolume(AudioControl::AudioTag, const char*, quint8)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x519);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input volume val more than ");
    QDebug::operator<<(pQVar1,100);
    QDebug::~QDebug(aQStack_40);
  }
  return;
}

// 功能：AudioControl：设置 AuxinChannel。
// 名称：setAuxinChannel
// 地址：0x47918
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setAuxinChannel(AudioControl::AudioInChannel) */

void __thiscall AudioControl::setAuxinChannel(AudioControl *this,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  Source *pSVar3;
  int iVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = AudioControlPrivate::getSPAudioADCSelectPin(*(AudioControlPrivate **)(this + 8));
  local_2c = 1;
  local_28 = 0x6d9;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setAuxinChannel(AudioControl::AudioInChannel)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set setAuxinChannel ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_30);
  pSVar3 = (Source *)audio::SPAudioSetting::createSource();
  iVar4 = (**(code **)(*(int *)pSVar3 + 0x20))(pSVar3,1,iVar1);
  local_2c = 1;
  if (iVar4 == 0) {
    local_28 = 0x6e4;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setAuxinChannel(AudioControl::AudioInChannel)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set auxin pin success");
    QDebug::operator<<(pQVar2,iVar1);
  }
  else {
    local_28 = 0x6e2;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setAuxinChannel(AudioControl::AudioInChannel)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x6e2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Set auxin pin error");
    QDebug::operator<<(pQVar2,iVar4);
  }
  QDebug::~QDebug(aQStack_30);
  audio::SPAudioSetting::destroy(pSVar3);
  return;
}

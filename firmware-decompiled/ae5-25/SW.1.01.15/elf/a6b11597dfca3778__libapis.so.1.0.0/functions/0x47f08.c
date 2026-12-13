// 功能：AudioControl：设置 AECQuality。
// 名称：setAECQuality
// 地址：0x47f08
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setAECQuality(AudioControl::AudioQuality) */

void __thiscall AudioControl::setAECQuality(AudioControl *this,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  App *pAVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = AudioControlPrivate::getSPAudioAECQuality(*(AudioControlPrivate **)(this + 8));
  local_2c = 1;
  local_28 = 0x75f;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setAECQuality(AudioControl::AudioQuality)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Set AEC Quality to");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_30);
  pAVar3 = (App *)audio::SPAudioSetting::createApp();
  iVar1 = (**(code **)(*(int *)pAVar3 + 100))(pAVar3,iVar1);
  local_2c = 1;
  if (iVar1 == 0) {
    local_28 = 0x765;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setAECQuality(AudioControl::AudioQuality)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    QDebug::operator<<(pQVar2,"Set AEC Quality successful.");
  }
  else {
    local_28 = 0x767;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControl::setAECQuality(AudioControl::AudioQuality)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x767);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Set AEC Quality successful error");
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_30);
  audio::SPAudioSetting::destroy(pAVar3);
  return;
}

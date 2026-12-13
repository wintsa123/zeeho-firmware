// 功能：AudioControl：读取 AuxinChannel。
// 名称：getAuxinChannel
// 地址：0x47aa0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::getAuxinChannel() */

undefined4 __thiscall AudioControl::getAuxinChannel(AudioControl *this)

{
  QDebug *pQVar1;
  Source *pSVar2;
  int iVar3;
  undefined4 uVar4;
  AudioControlPrivate *pAVar5;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x6ee;
  pAVar5 = *(AudioControlPrivate **)(this + 8);
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "AudioControl::AudioInChannel AudioControl::getAuxinChannel()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  QDebug::operator<<(pQVar1,"get AuxinChannel ");
  QDebug::~QDebug(aQStack_30);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  iVar3 = (**(code **)(*(int *)pSVar2 + 0x24))(pSVar2,1,&local_34);
  local_2c = 1;
  if (iVar3 == 0) {
    local_28 = 0x6f8;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "AudioControl::AudioInChannel AudioControl::getAuxinChannel()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get auxin pin success");
    QDebug::operator<<(pQVar1,local_34);
    QDebug::~QDebug(aQStack_30);
    uVar4 = AudioControlPrivate::getAudioInChannel(pAVar5,local_34);
  }
  else {
    local_28 = 0x6f6;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "AudioControl::AudioInChannel AudioControl::getAuxinChannel()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6f6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get auxin pin error");
    QDebug::operator<<(pQVar1,iVar3);
    QDebug::~QDebug(aQStack_30);
    audio::SPAudioSetting::destroy(pSVar2);
    uVar4 = 0;
  }
  return uVar4;
}

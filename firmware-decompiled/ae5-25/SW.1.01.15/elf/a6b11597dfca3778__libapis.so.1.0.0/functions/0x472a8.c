// 功能：AudioControl：设置 InputDestination。
// 名称：setInputDestination
// 地址：0x472a8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setInputDestination(char const*, char const*) */

void __thiscall AudioControl::setInputDestination(AudioControl *this,char *param_1,char *param_2)

{
  QDebug *pQVar1;
  Source *pSVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x676;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setInputDestination(const char*, const char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set audio stream input source");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if (pSVar2 == (Source *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (**(code **)(*(int *)pSVar2 + 0x10))(pSVar2,param_1,param_2);
    audio::SPAudioSetting::destroy(pSVar2);
    if (iVar3 == 0) {
      local_2c = 1;
      uStack_28 = 0x67f;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "void AudioControl::setInputDestination(const char*, const char*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      QDebug::operator<<(pQVar1,"Set audio stream input source success.");
      goto LAB_000473c6;
    }
  }
  local_2c = 1;
  uStack_28 = 0x67d;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControl::setInputDestination(const char*, const char*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x67d);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set audio stream input source error.");
  QDebug::operator<<(pQVar1,iVar3);
LAB_000473c6:
  QDebug::~QDebug(aQStack_30);
  return;
}

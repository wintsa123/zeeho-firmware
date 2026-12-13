// 功能：AudioControl：设置 DpsEnable。
// 名称：setDpsEnable
// 地址：0x48084
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setDpsEnable(bool) */

void __thiscall AudioControl::setDpsEnable(AudioControl *this,bool param_1)

{
  App *pAVar1;
  int iVar2;
  QDebug *pQVar3;
  code *pcVar4;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  if (param_1) {
    pcVar4 = *(code **)(*(int *)pAVar1 + 0x30);
  }
  else {
    pcVar4 = *(code **)(*(int *)pAVar1 + 0x34);
  }
  iVar2 = (*pcVar4)();
  audio::SPAudioSetting::destroy(pAVar1);
  local_24 = 1;
  if (iVar2 == 0) {
    local_20 = 0x779;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setDpsEnable(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    QDebug::operator<<(pQVar3,"Set Dps successful.");
  }
  else {
    local_20 = 0x77b;
    local_1c = "audioctrl/audiocontrol.cpp";
    local_18 = "void AudioControl::setDpsEnable(bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x77b);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Set Dps error.ret:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,iVar2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"enable:");
    QDebug::operator<<(pQVar3,param_1);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}

// 功能：按音频流标识（如 second/main）设置静音开关：创建 Volume 对象，按开关选择虚表 +0x44（静音）或 +0x48（取消静音）接口并记录失败日志。
// 名称：muteAudio
// 地址：0x423c8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::muteAudio(char const*, bool) */

void __thiscall AudioControlPrivate::muteAudio(AudioControlPrivate *this,char *param_1,bool param_2)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  int iVar3;
  code *pcVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x198;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "void AudioControlPrivate::muteAudio(const char*, bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set id:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"to mute state:");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
  if (param_2) {
    pcVar4 = *(code **)(*(int *)pVVar2 + 0x44);
    param_2 = false;
  }
  else {
    pcVar4 = *(code **)(*(int *)pVVar2 + 0x48);
  }
  iVar3 = (*pcVar4)(pVVar2,param_1,param_2);
  audio::SPAudioSetting::destroy(pVVar2);
  if (iVar3 != 0) {
    local_2c = 1;
    uStack_28 = 0x1a5;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "void AudioControlPrivate::muteAudio(const char*, bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1a5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set back earphone error");
    QDebug::operator<<(pQVar1,iVar3);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}

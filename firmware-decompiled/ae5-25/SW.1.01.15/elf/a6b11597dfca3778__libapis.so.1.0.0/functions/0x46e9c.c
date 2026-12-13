// 功能：AudioControl：设置 OutputFrontSource。
// 名称：setOutputFrontSource
// 地址：0x46e9c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setOutputFrontSource(char const*, char const*, bool) */

void __thiscall
AudioControl::setOutputFrontSource(AudioControl *this,char *param_1,char *param_2,bool param_3)

{
  QDebug *pQVar1;
  Source *pSVar2;
  Mixer *pMVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x653;
  local_34 = "audioctrl/audiocontrol.cpp";
  local_30 = "void AudioControl::setOutputFrontSource(const char*, const char*, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set Front audio stream output source");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_40);
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  pMVar3 = (Mixer *)audio::SPAudioSetting::createMixer();
  if (pSVar2 == (Source *)0x0) {
    iVar6 = -1;
    iVar5 = -1;
    iVar4 = -1;
  }
  else {
    iVar4 = (*(code *)**(undefined4 **)pSVar2)(pSVar2,param_1,param_2);
    if (pMVar3 == (Mixer *)0x0) {
      iVar6 = -1;
      iVar5 = -1;
    }
    else {
      local_3c = 1;
      if (!param_3) {
        local_38 = 0x660;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 = "void AudioControl::setOutputFrontSource(const char*, const char*, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        QDebug::operator<<(pQVar1,"set front and rear channels");
        QDebug::~QDebug(aQStack_40);
        iVar5 = (**(code **)(*(int *)pSVar2 + 0x50))(pSVar2,0xf);
        pcVar7 = (code *)**(undefined4 **)pMVar3;
      }
      else {
        local_38 = 0x65c;
        local_34 = "audioctrl/audiocontrol.cpp";
        local_30 = "void AudioControl::setOutputFrontSource(const char*, const char*, bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        QDebug::operator<<(pQVar1,"set front channels");
        QDebug::~QDebug(aQStack_40);
        iVar5 = (**(code **)(*(int *)pSVar2 + 0x50))(pSVar2,3);
        pcVar7 = (code *)**(undefined4 **)pMVar3;
      }
      iVar6 = (*pcVar7)(pMVar3,!param_3);
      audio::SPAudioSetting::destroy(pMVar3);
    }
    audio::SPAudioSetting::destroy(pSVar2);
    if ((iVar5 == 0 && iVar6 == 0) && iVar4 == 0) {
      local_3c = 1;
      local_38 = 0x66e;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 = "void AudioControl::setOutputFrontSource(const char*, const char*, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set Front seat audio stream success,");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0);
      QDebug::operator<<(pQVar1,0);
      goto LAB_000470c2;
    }
  }
  local_3c = 1;
  local_38 = 0x66c;
  local_34 = "audioctrl/audiocontrol.cpp";
  local_30 = "void AudioControl::setOutputFrontSource(const char*, const char*, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x66c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Set Front seat audio stream error,");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar5);
  QDebug::operator<<(pQVar1,iVar6);
LAB_000470c2:
  QDebug::~QDebug(aQStack_40);
  return;
}

// 功能：AudioControlPrivate：设置 DACGainControl。
// 名称：setDACGainControl
// 地址：0x44a2c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&) */

undefined4 __thiscall
AudioControlPrivate::setDACGainControl(AudioControlPrivate *this,audio_dacgain_ctrl_t *param_1)

{
  App *pAVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  local_2c = 1;
  local_28 = 0x3b6;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "int AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ucEnable = ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", ucMaxAttenuation = ");
  QDebug::operator<<(pQVar2,(uint)(byte)param_1[2]);
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  local_28 = 0x3b7;
  local_24 = "audioctrl/audiocontrol.cpp";
  local_20 = "int AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ucTriggeredPoint = ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)param_1[3]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", ucUpdateSampleCnt = ");
  QDebug::operator<<(pQVar2,(uint)(byte)param_1[1]);
  QDebug::~QDebug(aQStack_30);
  if (pAVar1 == (App *)0x0) {
    local_2c = 1;
    local_28 = 0x3c2;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3c2);
    QDebug::operator<<(pQVar2,"Create App failed.");
    uVar4 = 0;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    iVar3 = (**(code **)(*(int *)pAVar1 + 0xb0))(pAVar1,param_1);
    audio::SPAudioSetting::destroy(pAVar1);
    local_2c = 1;
    if (iVar3 == 0) {
      local_28 = 0x3c0;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "int AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
      QDebug::operator<<(pQVar2,"set DACGain success");
      QDebug::~QDebug(aQStack_30);
      uVar4 = 0;
    }
    else {
      local_28 = 0x3bd;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "int AudioControlPrivate::setDACGainControl(audio::audio_dacgain_ctrl_t&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x3bd);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set DACGain error");
      QDebug::operator<<(pQVar2,iVar3);
      uVar4 = 0xffffffff;
      QDebug::~QDebug(aQStack_30);
    }
  }
  return uVar4;
}

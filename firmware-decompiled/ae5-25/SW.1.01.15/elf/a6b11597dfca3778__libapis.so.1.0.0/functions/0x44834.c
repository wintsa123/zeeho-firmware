// 功能：AudioControlPrivate：设置 EqValue。
// 名称：setEqValue
// 地址：0x44834
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::setEqValue(audio::audio_eq_parameter_t&) */

undefined4 __thiscall
AudioControlPrivate::setEqValue(AudioControlPrivate *this,audio_eq_parameter_t *param_1)

{
  App *pAVar1;
  int iVar2;
  QDebug *pQVar3;
  audio_eq_parameter_t *paVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pAVar1 = (App *)audio::SPAudioSetting::createApp();
  iVar2 = (**(code **)(*(int *)pAVar1 + 0x1c))(pAVar1,param_1);
  if (iVar2 != 0) {
    local_30 = 0x3a3;
    local_34 = 1;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "int AudioControlPrivate::setEqValue(audio::audio_eq_parameter_t&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x3a3);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set eq error");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_38);
    audio::SPAudioSetting::destroy(pAVar1);
    return 0xffffffff;
  }
  audio::SPAudioSetting::destroy(pAVar1);
  local_30 = 0x3a9;
  local_34 = 1;
  local_2c = "audioctrl/audiocontrol.cpp";
  local_28 = "int AudioControlPrivate::setEqValue(audio::audio_eq_parameter_t&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set eq channel");
  QDebug::operator<<(pQVar3,*(int *)param_1);
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  local_30 = 0x3aa;
  local_2c = "audioctrl/audiocontrol.cpp";
  local_28 = "int AudioControlPrivate::setEqValue(audio::audio_eq_parameter_t&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
  QDebug::operator<<(pQVar3,"EqFrequency:");
  QDebug::~QDebug(aQStack_38);
  paVar4 = param_1 + 4;
  do {
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "int AudioControlPrivate::setEqValue(audio::audio_eq_parameter_t&)";
    local_34 = 1;
    local_30 = 0x3aa;
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    QTextStream::operator<<(*(QTextStream **)pQVar3,*(ushort *)paVar4);
    QDebug::maybeSpace(pQVar3);
    QDebug::~QDebug(aQStack_38);
    paVar4 = paVar4 + 2;
  } while( true );
}

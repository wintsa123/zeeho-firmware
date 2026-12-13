// 功能：AudioControl：设置 EqMode。
// 名称：setEqMode
// 地址：0x45ef0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setEqMode(AudioControl::EqMode) */

void __thiscall AudioControl::setEqMode(AudioControl *this,int param_2)

{
  QDebug *pQVar1;
  AudioControlPrivate *this_00;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  if (param_2 < 7) {
    this_00 = *(AudioControlPrivate **)(this + 8);
    param_2 = param_2 * 0x40;
    AudioControlPrivate::initEqSystemVal(this_00,(audio_eq_parameter_t *)&local_5c);
    local_48 = *(undefined4 *)(&DAT_000610e0 + param_2);
    uStack_44 = *(undefined4 *)(&DAT_000610e4 + param_2);
    uStack_40 = *(undefined4 *)(&DAT_000610e8 + param_2);
    uStack_3c = *(undefined4 *)(&DAT_000610ec + param_2);
    local_38 = *(undefined4 *)(&DAT_000610f0 + param_2);
    uStack_34 = *(undefined4 *)(&DAT_000610f4 + param_2);
    uStack_30 = *(undefined4 *)(&DAT_000610f8 + param_2);
    uStack_2c = *(undefined4 *)(&DAT_000610fc + param_2);
    AudioControlPrivate::setEqGain(this_00,(audio_eq_parameter_t *)&local_5c);
  }
  else {
    local_5c = 1;
    uStack_58 = 0x50d;
    local_54 = "audioctrl/audiocontrol.cpp";
    local_50 = "void AudioControl::setEqMode(AudioControl::EqMode)";
    local_4c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input eq mode error");
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug(aQStack_60);
  }
  return;
}

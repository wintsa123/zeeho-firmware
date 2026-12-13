// 功能：AudioControlPrivate：设置 FadeBalance。
// 名称：setFadeBalance
// 地址：0x44e60
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::setFadeBalance(int, int) */

void __thiscall
AudioControlPrivate::setFadeBalance(AudioControlPrivate *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  QDebug *pQVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_60 [4];
  int local_5c;
  byte local_58;
  int local_54;
  byte local_50;
  int local_4c;
  byte local_48;
  int local_44;
  byte local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar5 = (param_1 ^ param_1 >> 0x1f) - (param_1 >> 0x1f);
  local_3c = 1;
  uStack_38 = 0x3e5;
  local_34 = "audioctrl/audiocontrol.cpp";
  local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
  iVar4 = (param_2 ^ param_2 >> 0x1f) - (param_2 >> 0x1f);
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setFadeBalance");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)&local_44);
  if ((iVar4 < 0x10) && (iVar5 < 0x10)) {
    iVar4 = __aeabi_idiv((0xf - iVar4) * 100 + 7,0xf);
    iVar5 = __aeabi_idiv((0xf - iVar5) * 100 + 7,0xf);
    local_3c = 1;
    uStack_38 = 0x3f5;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"gainX");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"gainY");
    QDebug::operator<<(pQVar1,iVar5);
    QDebug::~QDebug((QDebug *)&local_44);
    local_5c = 1;
    local_58 = getGainVal(this,param_2,param_1,iVar4,iVar5);
    local_50 = getGainVal(this,-param_2,param_1,iVar4,iVar5);
    local_54 = 2;
    local_48 = getGainVal(this,param_2,-param_1,iVar4,iVar5);
    pQVar1 = aQStack_60;
    local_4c = 4;
    local_40 = getGainVal(this,-param_2,-param_1,iVar4,iVar5);
    local_44 = 8;
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    iVar4 = (**(code **)(*(int *)pVVar2 + 0x1c))(pVVar2,&local_5c);
    if (iVar4 != 0) {
      local_3c = 1;
      uStack_38 = 0x409;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x409);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set LFChannel gain err");
      QDebug::operator<<(pQVar3,iVar4);
      QDebug::~QDebug(pQVar1);
    }
    iVar4 = (**(code **)(*(int *)pVVar2 + 0x1c))(pVVar2,&local_54);
    if (iVar4 != 0) {
      local_3c = 1;
      uStack_38 = 0x40e;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x40e);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set RFChannel gain err");
      QDebug::operator<<(pQVar3,iVar4);
      QDebug::~QDebug(pQVar1);
    }
    iVar4 = (**(code **)(*(int *)pVVar2 + 0x1c))(pVVar2,&local_4c);
    if (iVar4 != 0) {
      local_3c = 1;
      uStack_38 = 0x413;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x413);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set LSChannel gain err");
      QDebug::operator<<(pQVar3,iVar4);
      QDebug::~QDebug(pQVar1);
    }
    iVar4 = (**(code **)(*(int *)pVVar2 + 0x1c))(pVVar2,(QDebug *)&local_44);
    if (iVar4 != 0) {
      local_3c = 1;
      uStack_38 = 0x418;
      local_34 = "audioctrl/audiocontrol.cpp";
      local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x418);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set RSChannel gain err");
      QDebug::operator<<(pQVar3,iVar4);
      QDebug::~QDebug(pQVar1);
    }
    audio::SPAudioSetting::destroy(pVVar2);
    local_3c = 1;
    uStack_38 = 0x41b;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LFChannel");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_5c);
    QDebug::operator<<(pQVar3,(uint)local_58);
    QDebug::~QDebug(pQVar1);
    local_3c = 1;
    uStack_38 = 0x41c;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RFChannel");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_54);
    QDebug::operator<<(pQVar3,(uint)local_50);
    QDebug::~QDebug(pQVar1);
    local_3c = 1;
    uStack_38 = 0x41d;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"LSChannel");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_4c);
    QDebug::operator<<(pQVar3,(uint)local_48);
    QDebug::~QDebug(pQVar1);
    local_3c = 1;
    uStack_38 = 0x41e;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar1,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"RSChannel");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_44);
    QDebug::operator<<(pQVar3,(uint)local_40);
  }
  else {
    local_3c = 1;
    uStack_38 = 1000;
    local_34 = "audioctrl/audiocontrol.cpp";
    local_30 = "void AudioControlPrivate::setFadeBalance(int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,1000);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input fade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"balance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
    QDebug::operator<<(pQVar1,"err");
    pQVar1 = (QDebug *)&local_44;
  }
  QDebug::~QDebug(pQVar1);
  return;
}

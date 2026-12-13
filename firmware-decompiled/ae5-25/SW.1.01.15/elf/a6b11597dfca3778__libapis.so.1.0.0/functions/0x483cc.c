// 功能：AudioControl：设置 Filter。
// 名称：setFilter
// 地址：0x483cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setFilter(AudioControl::AudioOutChannel, AudioControl::AudioFilter_t const&) */

void __thiscall AudioControl::setFilter(AudioControl *this,undefined4 param_2,short *param_3)

{
  ushort uVar1;
  uint uVar2;
  App *pAVar3;
  QDebug *pQVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint in_fpscr;
  QDebug aQStack_25c [4];
  undefined4 local_258;
  undefined4 local_254;
  char *local_250;
  char *local_24c;
  char *local_248;
  uint local_244 [120];
  undefined4 local_64;
  short local_60;
  undefined4 local_5c;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;

  uVar2 = AudioControlPrivate::getSPAudioChannel(*(AudioControlPrivate **)(this + 8));
  iVar5 = 0;
  puVar6 = local_244;
  do {
    iVar5 = iVar5 + 1;
    puVar6[1] = 6;
    puVar6 = puVar6 + 7;
  } while (iVar5 != 0x14);
  if (uVar2 < 9) {
    switch(uVar2) {
    case 1:
      local_244[0] = 1;
      break;
    case 2:
      local_244[0] = 2;
      break;
    case 4:
      local_244[0] = 4;
      break;
    case 8:
      local_244[0] = 8;
    }
  }
  else if (((uVar2 == 0x20) || (uVar2 == 0xffff)) || (uVar2 == 0x10)) {
    local_244[0] = uVar2;
  }
  uVar1 = param_3[6];
  if (uVar1 == 0x12) {
    local_50 = 2;
  }
  else if (uVar1 < 0x13) {
    if (uVar1 == 6) {
      local_50 = 0;
    }
    else if (uVar1 == 0xc) {
      local_50 = 1;
    }
  }
  else if (uVar1 == 0x18) {
    local_50 = 3;
  }
  uVar7 = 0;
  if (param_3[7] != 0) {
    if (param_3[7] != 0xb4) goto LAB_00048430;
    uVar7 = 1;
  }
  local_4c = uVar7;
LAB_00048430:
  local_60 = param_3[8];
  local_5c = VectorSignedToFloat((int)*param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (*(int *)(param_3 + 4) == 1) {
    local_64 = 5;
  }
  else if (*(int *)(param_3 + 4) == 0) {
    local_64 = 4;
  }
  else {
    local_64 = 0;
    local_60 = 0;
  }
  local_54 = (uint)(*(int *)(param_3 + 2) == 0);
  pAVar3 = (App *)audio::SPAudioSetting::createApp();
  if (pAVar3 != (App *)0x0) {
    iVar5 = (**(code **)(*(int *)pAVar3 + 0x7c))(pAVar3,local_244);
    audio::SPAudioSetting::destroy(pAVar3);
    local_258 = 1;
    if (iVar5 == 0) {
      local_254 = 0x815;
      local_250 = "audioctrl/audiocontrol.cpp";
      local_24c =
      "void AudioControl::setFilter(AudioControl::AudioOutChannel, const AudioControl::AudioFilter_t&)"
      ;
      local_248 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
      QDebug::operator<<(pQVar4,"Set filter successful.");
    }
    else {
      local_254 = 0x813;
      local_250 = "audioctrl/audiocontrol.cpp";
      local_24c =
      "void AudioControl::setFilter(AudioControl::AudioOutChannel, const AudioControl::AudioFilter_t&)"
      ;
      local_248 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x813);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Set filter error.ret:");
      QDebug::operator<<(pQVar4,iVar5);
    }
    QDebug::~QDebug(aQStack_25c);
  }
  return;
}

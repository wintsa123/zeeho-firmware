// 功能：AudioControlPrivate：设置 VolumeByStreamType。
// 名称：setVolumeByStreamType
// 地址：0x4292c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::setVolumeByStreamType(char const*, unsigned char) */

void __thiscall
AudioControlPrivate::setVolumeByStreamType(AudioControlPrivate *this,char *param_1,uchar param_2)

{
  Volume *pVVar1;
  int iVar2;
  QDebug *pQVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar1 == (Volume *)0x0) {
    local_34 = 1;
    uStack_30 = 0x1e1;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControlPrivate::setVolumeByStreamType(const char*, unsigned char)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1e1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setVolumeByStreamType");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1e1);
    QDebug::operator<<(pQVar3,"Create audio volume failed.");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    dVar5 = (double)VectorSignedToFloat((short)(ushort)param_2 * 100,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat((uint)(byte)this[8],(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = round(dVar5 / dVar4);
    iVar2 = (**(code **)(*(int *)pVVar1 + 0x94))(pVVar1,param_1,(char)(longlong)dVar4);
    local_34 = 1;
    uStack_30 = 0x1da;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "void AudioControlPrivate::setVolumeByStreamType(const char*, unsigned char)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setVolumeByStreamType");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1da);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," streamType: ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," volume: ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)param_2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," realVol: ");
    QDebug::operator<<(pQVar3,(int)(longlong)dVar4);
    QDebug::~QDebug(aQStack_38);
    if (iVar2 != 0) {
      local_34 = 1;
      uStack_30 = 0x1dd;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "void AudioControlPrivate::setVolumeByStreamType(const char*, unsigned char)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Audiocontrol]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1dd);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," volume failed, ret: ");
      QDebug::operator<<(pQVar3,iVar2);
      QDebug::~QDebug(aQStack_38);
    }
    audio::SPAudioSetting::destroy(pVVar1);
  }
  return;
}

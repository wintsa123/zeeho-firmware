// 功能：AudioControl：设置 MasterVolume。
// 名称：setMasterVolume
// 地址：0x4656c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setMasterVolume(unsigned char) */

undefined4 __thiscall AudioControl::setMasterVolume(AudioControl *this,uchar param_1)

{
  QDebug *pQVar1;
  Volume *pVVar2;
  int iVar3;
  uint uVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar4 = (uint)param_1;
  if (uVar4 < 0x65) {
    pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
    iVar3 = (**(code **)(*(int *)pVVar2 + 0xc))(pVVar2,uVar4);
    local_2c = 1;
    if (iVar3 == 0) {
      local_28 = 0x55d;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 = "int AudioControl::setMasterVolume(quint8)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set master volume");
      QDebug::operator<<(pQVar1,uVar4);
      QDebug::~QDebug(aQStack_30);
      audio::SPAudioSetting::destroy(pVVar2);
      return 0;
    }
    local_28 = 0x55f;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControl::setMasterVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x55f);
    QDebug::operator<<(pQVar1,"set master volume err");
    QDebug::~QDebug(aQStack_30);
    audio::SPAudioSetting::destroy(pVVar2);
  }
  else {
    local_2c = 1;
    local_28 = 0x555;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControl::setMasterVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x555);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input volume val more than ");
    QDebug::operator<<(pQVar1,100);
    QDebug::~QDebug(aQStack_30);
  }
  return 0xffffffff;
}

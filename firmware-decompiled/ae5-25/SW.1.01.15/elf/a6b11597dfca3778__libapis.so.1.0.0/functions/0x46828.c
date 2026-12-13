// 功能：AudioControl：设置 AlterVolume。
// 名称：setAlterVolume
// 地址：0x46828
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControl::setAlterVolume(unsigned char) */

undefined4 __thiscall AudioControl::setAlterVolume(AudioControl *this,uchar param_1)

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
    if (pVVar2 != (Volume *)0x0) {
      iVar3 = (**(code **)(*(int *)pVVar2 + 0x7c))(pVVar2,uVar4);
      local_2c = 1;
      if (iVar3 == 0) {
        local_28 = 0x586;
        local_24 = "audioctrl/audiocontrol.cpp";
        local_20 = "int AudioControl::setAlterVolume(quint8)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set alter volume");
        QDebug::operator<<(pQVar1,uVar4);
      }
      else {
        local_28 = 0x588;
        local_24 = "audioctrl/audiocontrol.cpp";
        local_20 = "int AudioControl::setAlterVolume(quint8)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x588);
        QDebug::operator<<(pQVar1,"set alter volume err");
      }
      QDebug::~QDebug(aQStack_30);
      audio::SPAudioSetting::destroy(pVVar2);
      return 0xffffffff;
    }
    local_2c = 1;
    local_28 = 0x58d;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControl::setAlterVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x58d);
    QDebug::operator<<(pQVar1,"Create volume failed.");
  }
  else {
    local_2c = 1;
    local_28 = 0x57b;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 = "int AudioControl::setAlterVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Audiocontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x57b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input volume val more than ");
    QDebug::operator<<(pQVar1,100);
  }
  QDebug::~QDebug(aQStack_30);
  return 0xffffffff;
}

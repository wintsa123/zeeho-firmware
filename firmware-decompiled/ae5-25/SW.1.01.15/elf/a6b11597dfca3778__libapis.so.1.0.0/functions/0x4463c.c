// 功能：步进调整辅助音量（alter）：按增减方向在 0..this[8] 范围内计算新档位，通过 Volume 虚表 +0x7c 写回百分比并输出日志。
// 名称：changeAlterVolume
// 地址：0x4463c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::changeAlterVolume(bool, unsigned char, unsigned char&) */

int __thiscall
AudioControlPrivate::changeAlterVolume
          (AudioControlPrivate *this,bool param_1,uchar param_2,uchar *param_3)

{
  undefined1 uVar1;
  Volume *pVVar2;
  int iVar3;
  QDebug *pQVar4;
  int iVar5;
  byte bVar6;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1) {
    if ((byte)this[8] <= param_2) {
      return 1;
    }
    bVar6 = param_2 + 1;
  }
  else {
    if (param_2 == '\0') {
      return 1;
    }
    bVar6 = param_2 - 1;
  }
  pVVar2 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar2 == (Volume *)0x0) {
    local_34 = 1;
    local_30 = 0x378;
    local_2c = "audioctrl/audiocontrol.cpp";
    local_28 = "int AudioControlPrivate::changeAlterVolume(bool, quint8, quint8&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x378);
    QDebug::operator<<(pQVar4,"Create volume failed.");
    iVar3 = -1;
    QDebug::~QDebug(aQStack_38);
  }
  else {
    uVar1 = __aeabi_idiv((uint)bVar6 * 100,this[8]);
    iVar3 = (**(code **)(*(int *)pVVar2 + 0x7c))(pVVar2,uVar1);
    if (iVar3 == 0) {
      local_34 = 1;
      local_30 = 0x371;
      *param_3 = bVar6;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "int AudioControlPrivate::changeAlterVolume(bool, quint8, quint8&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"changed to ");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(uint)*param_3);
      iVar5 = __aeabi_idiv((uint)*param_3 * 100,this[8]);
      QDebug::operator<<(pQVar4,iVar5);
    }
    else {
      local_34 = 1;
      local_30 = 0x373;
      local_2c = "audioctrl/audiocontrol.cpp";
      local_28 = "int AudioControlPrivate::changeAlterVolume(bool, quint8, quint8&)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Audiocontrol]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x373);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"setAlterVolume failed.");
      QDebug::operator<<(pQVar4,iVar3);
    }
    QDebug::~QDebug(aQStack_38);
    audio::SPAudioSetting::destroy(pVVar2);
  }
  return iVar3;
}

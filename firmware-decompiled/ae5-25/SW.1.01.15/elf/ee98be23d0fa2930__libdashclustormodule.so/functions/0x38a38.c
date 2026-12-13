// 功能：Api_BtPhone：读取 CurrentVolume。
// 名称：getCurrentVolume
// 地址：0x38a38
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getCurrentVolume() */

uint __thiscall Api_BtPhone::getCurrentVolume(Api_BtPhone *this)

{
  char *pcVar1;
  Source *pSVar2;
  char *__s1;
  int iVar3;
  QDebug *pQVar4;
  char *pcVar5;
  QDebug aQStack_30 [4];
  uint local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  pcVar1 = (char *)AudioControl::getInstance();
  pSVar2 = (Source *)audio::SPAudioSetting::createSource();
  if ((pSVar2 != (Source *)0x0) &&
     (__s1 = (char *)(**(code **)(*(int *)pSVar2 + 4))(pSVar2,&DAT_0004b91a), __s1 != (char *)0x0))
  {
    iVar3 = strcmp(__s1,"BT_AUDIO_Track");
    if (iVar3 == 0) {
      pcVar5 = "media";
    }
    else {
      pcVar5 = "phone";
    }
    *(char **)(this + 0x4a4) = pcVar5;
    audio::SPAudioSetting::destroy(pSVar2);
    local_2c = 1;
    uStack_28 = 0x73a;
    local_24 = "dashclustor_btPhone/api_btphone.cpp";
    local_20 = "int Api_BtPhone::getCurrentVolume()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"getCurrentVolume");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x73a);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"getOutPutSource:");
    QDebug::operator<<(pQVar4,__s1);
    QDebug::~QDebug(aQStack_30);
    if (pcVar1 != (char *)0x0) {
      local_2c = local_2c & 0xffffff00;
      AudioControl::getVolumeByStreamType(pcVar1,*(uchar **)(this + 0x4a4));
      return local_2c & 0xff;
    }
  }
  return 0xffffffff;
}

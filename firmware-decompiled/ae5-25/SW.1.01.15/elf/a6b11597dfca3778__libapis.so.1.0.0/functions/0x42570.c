// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose、audio::SPAudioSetting::createVolume 的调用。
// 名称：getStreamTypeList
// 地址：0x42570
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* AudioControlPrivate::getStreamTypeList(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall AudioControlPrivate::getStreamTypeList(AudioControlPrivate *this,vector *param_1)

{
  Volume *pVVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar4 != iVar5) {
    iVar3 = iVar4;
    do {
      iVar3 = iVar3 + 0x18;
      std::__cxx11::string::_M_dispose();
    } while (iVar5 != iVar3);
    *(int *)(param_1 + 4) = iVar4;
  }
  pVVar1 = (Volume *)audio::SPAudioSetting::createVolume();
  if (pVVar1 == (Volume *)0x0) {
    local_2c = 1;
    uStack_28 = 0x1b8;
    local_24 = "audioctrl/audiocontrol.cpp";
    local_20 =
    "void AudioControlPrivate::getStreamTypeList(std::vector<std::__cxx11::basic_string<char> >&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getStreamTypeList");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b8);
    QDebug::operator<<(pQVar2,"Create audio volume failed.");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    iVar4 = (**(code **)(*(int *)pVVar1 + 0x9c))(pVVar1,param_1);
    if (iVar4 != 0) {
      local_2c = 1;
      uStack_28 = 0x1b4;
      local_24 = "audioctrl/audiocontrol.cpp";
      local_20 =
      "void AudioControlPrivate::getStreamTypeList(std::vector<std::__cxx11::basic_string<char> >&)"
      ;
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Audiocontrol]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get stream Type List error");
      QDebug::operator<<(pQVar2,iVar4);
      QDebug::~QDebug(aQStack_30);
    }
    audio::SPAudioSetting::destroy(pVVar1);
  }
  return;
}

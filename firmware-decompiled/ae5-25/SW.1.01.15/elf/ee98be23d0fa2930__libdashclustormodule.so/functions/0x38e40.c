// 功能：Api_BtPhone：设置 OutputSourceChannel。
// 名称：setOutputSourceChannel
// 地址：0x38e40
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::setOutputSourceChannel(AudioControl::AudioTag) */

undefined4 __thiscall Api_BtPhone::setOutputSourceChannel(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = AudioControl::getInstance();
  if (iVar1 != 0) {
    iVar2 = BlueToothModule::IsBtServiceEable();
    if (iVar2 != 0) {
      AudioControl::setOutputSource(iVar1,param_2,"S+BtMusic_APP");
      return 0;
    }
    local_24 = 1;
    uStack_20 = 0x7be;
    local_1c = "dashclustor_btPhone/api_btphone.cpp";
    local_18 = "int Api_BtPhone::setOutputSourceChannel(AudioControl::AudioTag)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bleControl]");
    QDebug::operator<<(pQVar3,"wait bt service enable");
    QDebug::~QDebug(aQStack_28);
  }
  return 0xffffffff;
}

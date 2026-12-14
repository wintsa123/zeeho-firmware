// 功能：playNextSig，打印 UI 下发下一曲命令日志并以 BtAddr 调用 BlueToothModule::btAudioPlayControl(…,2) 执行下一曲。
// 名称：playNextSig
// 地址：0x38808
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::playNextSig(_BTAddr) */

void Api_BtPhone::playNextSig(int param_1,undefined4 param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x6e6;
  local_1c = "dashclustor_btPhone/api_btphone.cpp";
  local_18 = "void Api_BtPhone::playNextSig(BtAddr)";
  local_14 = "default";
  local_30 = param_2;
  uStack_2c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"playNextSig");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6e6);
  QDebug::operator<<(pQVar1,"UI Send audio Contorl cmd:Next");
  QDebug::~QDebug(aQStack_28);
  BlueToothModule::btAudioPlayControl(*(undefined4 *)(param_1 + 0x4d0),&local_30,2);
  return;
}

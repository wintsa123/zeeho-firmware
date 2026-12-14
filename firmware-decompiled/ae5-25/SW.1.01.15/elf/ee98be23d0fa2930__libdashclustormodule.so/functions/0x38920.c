// 功能：playStartSig，打印 UI 下发播放命令日志并以 BtAddr 调用 BlueToothModule::btAudioPlayControl(…,0) 开始播放。
// 名称：playStartSig
// 地址：0x38920
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::playStartSig(_BTAddr) */

void Api_BtPhone::playStartSig(int param_1,undefined4 param_2,undefined4 param_3)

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
  uStack_20 = 0x6f2;
  local_1c = "dashclustor_btPhone/api_btphone.cpp";
  local_18 = "void Api_BtPhone::playStartSig(BtAddr)";
  local_14 = "default";
  local_30 = param_2;
  uStack_2c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"playStartSig");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6f2);
  QDebug::operator<<(pQVar1,"UI Send audio Contorl cmd:Play");
  QDebug::~QDebug(aQStack_28);
  BlueToothModule::btAudioPlayControl(*(undefined4 *)(param_1 + 0x4d0),&local_30,0);
  return;
}

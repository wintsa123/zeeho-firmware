// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：btAudioSendCmdNormalAuto
// 地址：0x3f03c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::btAudioSendCmdNormalAuto(spbt::_BTAddr*, spbt::BTPassThroughCommand) */

bool __thiscall
BlueToothModuleImpl::btAudioSendCmdNormalAuto(undefined4 param_1_00,undefined4 param_1,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xbaa;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "BtModuleResult BlueToothModuleImpl::btAudioSendCmdNormalAuto(spbt::BTAddr*, spbt::BTPassThroughCommand)"
  ;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btAudioSendCmdNormalAuto");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbaa);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  (**(code **)(*spbluetooth + 0x1ec))(spbluetooth,param_1,param_3,0);
  local_34 = 1;
  uStack_30 = 0xbb1;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 =
  "BtModuleResult BlueToothModuleImpl::btAudioSendCmdNormalAuto(spbt::BTAddr*, spbt::BTPassThroughCommand)"
  ;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btAudioSendCmdNormalAuto");
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_38);
  iVar2 = (**(code **)(*spbluetooth + 0x1ec))(spbluetooth,param_1,param_3,1);
  return iVar2 != 0;
}

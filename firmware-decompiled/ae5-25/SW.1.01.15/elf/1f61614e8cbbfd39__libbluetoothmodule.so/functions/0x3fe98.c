// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioIMPL_SetAbsoluteVolume
// 地址：0x3fe98
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume(_BTAddr*, unsigned char) */

bool __thiscall
BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume
          (BlueToothModuleImpl *this,_BTAddr *param_1,uchar param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xcea;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_SetAbsoluteVolume(BtAddr*, unsigned char)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioIMPL_SetAbsoluteVolume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcea);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0x22c))(spbluetooth,param_1,param_2);
  return iVar2 != 0;
}

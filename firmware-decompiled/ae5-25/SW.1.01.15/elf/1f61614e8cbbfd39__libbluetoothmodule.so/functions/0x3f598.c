// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioIMPL_getAvrcpMusicInfo
// 地址：0x3f598
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_getAvrcpMusicInfo(void*) */

bool __thiscall
BlueToothModuleImpl::BTAudioIMPL_getAvrcpMusicInfo(BlueToothModuleImpl *this,void *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xc56;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_getAvrcpMusicInfo(void*)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioIMPL_getAvrcpMusicInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc56);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(*spbluetooth + 0x1fc))(spbluetooth,param_1);
  return iVar2 != 0;
}

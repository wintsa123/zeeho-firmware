// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioIMPL_doAddMediaToNowPlayingList
// 地址：0x3fc44
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_doAddMediaToNowPlayingList(void*, unsigned int, unsigned int,
   unsigned short) */

bool __thiscall
BlueToothModuleImpl::BTAudioIMPL_doAddMediaToNowPlayingList
          (BlueToothModuleImpl *this,void *param_1,uint param_2,uint param_3,ushort param_4)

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
  uStack_28 = 0xcc5;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_doAddMediaToNowPlayingList(void*, unsigned int, unsigned int, short unsigned int)"
  ;
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioIMPL_doAddMediaToNowPlayingList");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcc5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0x220))(spbluetooth,param_1,3,param_2,param_3,param_4);
  return iVar2 != 0;
}

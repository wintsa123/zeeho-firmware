// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTAudioIMPL_doFolderDown
// 地址：0x3f9e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTAudioIMPL_doFolderDown(void*, unsigned int, unsigned int, unsigned short)
    */

bool __thiscall
BlueToothModuleImpl::BTAudioIMPL_doFolderDown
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
  uStack_28 = 0xc9f;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTAudioIMPL_doFolderDown(void*, unsigned int, unsigned int, short unsigned int)"
  ;
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTAudioIMPL_doFolderDown");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc9f);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0x214))(spbluetooth,param_1,param_2,param_3,param_4);
  return iVar2 != 0;
}

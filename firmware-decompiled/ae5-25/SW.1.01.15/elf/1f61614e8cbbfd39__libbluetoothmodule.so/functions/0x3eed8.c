// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTPhoneIMPL_getScoSamplingRate
// 地址：0x3eed8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate(void*, spbt::BTScoSampleRate*) */

bool __thiscall
BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate
          (BlueToothModuleImpl *this,void *param_1,BTScoSampleRate *param_2)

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
  uStack_28 = 0xb96;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 =
  "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate(void*, spbt::BTScoSampleRate*)"
  ;
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getScoSamplingRate");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb96);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0x15c))(spbluetooth,param_1,param_2);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0xb9f;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 =
    "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate(void*, spbt::BTScoSampleRate*)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb9f);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getScoSamplingRate");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," error [");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    QDebug::operator<<(pQVar1,"]\n");
    QDebug::~QDebug(aQStack_30);
  }
  return iVar2 != 0;
}

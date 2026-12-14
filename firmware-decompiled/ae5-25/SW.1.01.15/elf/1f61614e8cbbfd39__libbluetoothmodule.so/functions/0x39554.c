// 功能：把蓝牙可发现模式布尔值按 SetupStrIdConst::setupBtScanMode 键持久化。
// 名称：savediscoverMode
// 地址：0x39554
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::savediscoverMode(bool) */

void __thiscall BlueToothModuleImpl::savediscoverMode(BlueToothModuleImpl *this,bool param_1)

{
  QDebug *pQVar1;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0x64d;
  local_28 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_24 = "void BlueToothModuleImpl::savediscoverMode(bool)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"save discovermode:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug((QDebug *)&local_34);
  QVariant::QVariant((QVariant *)&local_30,param_1);
  local_34 = &QArrayData::shared_null;
  DataSaveControl::saveSettingData
            ((QString *)&SetupStrIdConst::setupBtScanMode,(QVariant *)&local_30,(QString *)&local_34
            );
  QString::~QString((QString *)&local_34);
  QVariant::~QVariant((QVariant *)&local_30);
  return;
}

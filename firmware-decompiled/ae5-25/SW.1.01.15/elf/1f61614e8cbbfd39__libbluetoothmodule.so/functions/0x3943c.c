// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、DataDefault::getDefault 的调用。
// 名称：readdiscoverMode
// 地址：0x3943c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::readdiscoverMode() */

undefined4 BlueToothModuleImpl::readdiscoverMode(void)

{
  bool bVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  RefCount *local_60;
  undefined4 *local_5c;
  QVariant aQStack_58 [16];
  QVariant aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_60 = SetupStrIdConst::setupBtScanMode;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupBtScanMode);
  DataDefault::getDefault(aQStack_58,&local_60);
  bVar1 = (bool)QVariant::toBool();
  QVariant::QVariant(aQStack_48,bVar1);
  local_5c = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_38,(QVariant *)&SetupStrIdConst::setupBtScanMode,
             (QString *)aQStack_48);
  uVar2 = QVariant::toBool();
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_5c);
  QVariant::~QVariant(aQStack_48);
  QVariant::~QVariant(aQStack_58);
  QString::~QString((QString *)&local_60);
  local_38 = 1;
  uStack_34 = 0x646;
  local_30 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_2c = "bool BlueToothModuleImpl::readdiscoverMode()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"read discovermode:");
  QDebug::operator<<(pQVar3,SUB41(uVar2,0));
  QDebug::~QDebug((QDebug *)aQStack_48);
  return uVar2;
}

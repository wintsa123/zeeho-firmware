// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：SetAAState
// 地址：0x332f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::SetAAState(bool) */

void __thiscall BlueToothModule::SetAAState(BlueToothModule *this,bool param_1)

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
  uStack_28 = 0x7bb;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::SetAAState(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BlueToothModule::SetAndroidPhoneState!");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  this[0xbc] = (BlueToothModule)param_1;
  if (!param_1) {
    iVar2 = 0;
    if ((*(int *)(this + 0xb4) != 0) && (*(int *)(this + 0xb4) != 5)) {
      iVar2 = (**(code **)(**(int **)(this + 0x18) + 0x18))();
    }
    local_2c = 1;
    uStack_28 = 0x7c3;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::SetAAState(bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btcalluiHolder->borrow ");
    QDebug::operator<<(pQVar1,SUB41(iVar2,0));
    QDebug::~QDebug(aQStack_30);
    if (iVar2 != 0) {
      this[0x3c] = (BlueToothModule)((byte)this[0x3c] | 8);
      ruleTriggerPhoneNewCall();
    }
  }
  return;
}

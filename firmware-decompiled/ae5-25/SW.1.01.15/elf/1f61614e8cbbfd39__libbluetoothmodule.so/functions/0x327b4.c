// 功能：BlueToothModule：保存 PairInfo。
// 名称：savePairInfo
// 地址：0x327b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::savePairInfo(BtPairingReq_*) */

void __thiscall BlueToothModule::savePairInfo(BlueToothModule *this,BtPairingReq_ *param_1)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  BtPairingReq_ *pBVar4;
  BtPairingReq_ *pBVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x946;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::savePairInfo(BtPairingReq*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"savePairInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x946);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (param_1 == (BtPairingReq_ *)0x0) {
    local_2c = 1;
    uStack_28 = 0x94a;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePairInfo(BtPairingReq*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x94a);
    QDebug::operator<<(pQVar1,"savePairInfo err!");
  }
  else {
    puVar2 = *(undefined4 **)(this + 0x38);
    pBVar4 = param_1;
    do {
      pBVar3 = pBVar4 + 4;
      *puVar2 = *(undefined4 *)pBVar4;
      puVar2 = puVar2 + 1;
      pBVar4 = pBVar3;
    } while (pBVar3 != param_1 + 0x30);
    btPairingReqTouch(SUB41(this,0));
    local_2c = 1;
    uStack_28 = 0x951;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePairInfo(BtPairingReq*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pairing_variant: ");
    QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x28));
    QDebug::~QDebug(aQStack_30);
    local_2c = 1;
    uStack_28 = 0x952;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::savePairInfo(BtPairingReq*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"pass_key: ");
    QDebug::operator<<(pQVar1,*(uint *)(param_1 + 0x2c));
  }
  QDebug::~QDebug(aQStack_30);
  return;
}

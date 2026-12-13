// 功能：蓝牙模块 btSetDisconnectAndDenyA2dp 中可见读取已绑定设备列表。
// 名称：btSetDisconnectAndDenyA2dp
// 地址：0x300e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetDisconnectAndDenyA2dp() */

void __thiscall BlueToothModule::btSetDisconnectAndDenyA2dp(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  char *local_5c;
  char *pcStack_58;
  char *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_50 = 1;
  local_4c = 0x721;
  local_48 = "bluetoothmodule.cpp";
  local_44 = "void BlueToothModule::btSetDisconnectAndDenyA2dp()";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btSetDisconnectAndDenyA2dp");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x721);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_64);
  iVar2 = IsBtServiceEable(this);
  if (iVar2 == 0) {
    local_50 = 1;
    local_4c = 0x73d;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "void BlueToothModule::btSetDisconnectAndDenyA2dp()";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"BtService not Eable ");
    QDebug::~QDebug((QDebug *)&local_64);
    this[0x3e] = (BlueToothModule)0x1;
  }
  else {
    piVar3 = (int *)btGetBondedDevicelist();
    if (piVar3 == (int *)0x0) {
      local_50 = 1;
      local_4c = 0x726;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "void BlueToothModule::btSetDisconnectAndDenyA2dp()";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x726);
      QDebug::operator<<(pQVar1,"btGetBondedDevicelist get null ");
    }
    else {
      if (piVar3[1] != 0) {
        for (iVar2 = 0; iVar2 < *piVar3; iVar2 = iVar2 + 1) {
          puVar5 = (undefined4 *)(iVar2 * 0x28 + piVar3[1]);
          local_6c = *puVar5;
          local_4c = puVar5[1];
          local_48 = (char *)puVar5[2];
          local_44 = (char *)puVar5[3];
          local_40 = (char *)puVar5[4];
          uStack_3c = puVar5[5];
          uStack_38 = puVar5[6];
          uStack_34 = puVar5[7];
          local_30 = puVar5[8];
          uStack_2c = puVar5[9];
          local_68 = (undefined2)local_4c;
          local_50 = local_6c;
          iVar4 = btGetA2dpConnectionState((_BTAddr *)this);
          if ((iVar4 == 2) &&
             (iVar4 = btDisConnectProfileA2dp(this,(_BTAddr *)&local_6c), iVar4 != 0)) {
            local_64 = 1;
            uStack_60 = 0x736;
            local_54 = "default";
            local_5c = "bluetoothmodule.cpp";
            pcStack_58 = "void BlueToothModule::btSetDisconnectAndDenyA2dp()";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x736);
            QDebug::operator<<(pQVar1,"disconnect a2dpsink fail");
            QDebug::~QDebug(aQStack_70);
          }
        }
        local_50 = 0xffffffff;
        local_4c = CONCAT22(local_4c._2_2_,0xffff);
        BlueToothModuleImpl::BTIMPL_SetDenyConnection
                  (*(BlueToothModuleImpl **)(this + 0x5c),&local_50,4,true);
        return;
      }
      local_50 = 1;
      local_4c = 0x72b;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "void BlueToothModule::btSetDisconnectAndDenyA2dp()";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x72b);
      QDebug::operator<<(pQVar1,"btGetBondedDevicelist deviceinfo is null ");
    }
    QDebug::~QDebug((QDebug *)&local_64);
  }
  return;
}

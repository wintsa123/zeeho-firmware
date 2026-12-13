// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：btClearIMDenyConnection
// 地址：0x304ac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btClearIMDenyConnection() */

void __thiscall BlueToothModule::btClearIMDenyConnection(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  QDebug aQStack_78 [4];
  undefined4 local_74;
  undefined2 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  char *local_5c;
  char *pcStack_58;
  char *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_50 = 1;
  uStack_4c = 0x74e;
  local_48 = "bluetoothmodule.cpp";
  local_44 = "void BlueToothModule::btClearIMDenyConnection()";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btClearIMDenyConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x74e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_64);
  local_74 = 0xffffffff;
  local_70 = 0xffff;
  BlueToothModuleImpl::BTIMPL_ClearDenyConnection(*(BlueToothModuleImpl **)(this + 0x5c),&local_74);
  iVar2 = IsBtServiceEable(this);
  if (iVar2 == 0) {
LAB_000306c0:
    this[0x3e] = (BlueToothModule)0x0;
  }
  else {
    piVar3 = (int *)btGetBondedDevicelist();
    if (piVar3 == (int *)0x0) {
      local_50 = 1;
      uStack_4c = 0x754;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "void BlueToothModule::btClearIMDenyConnection()";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x754);
      QDebug::operator<<(pQVar1,"btGetBondedDevicelist get null ");
    }
    else {
      if (piVar3[1] != 0) {
        for (iVar2 = 0; iVar2 < *piVar3; iVar2 = iVar2 + 1) {
          puVar5 = (undefined4 *)(iVar2 * 0x28 + piVar3[1]);
          local_6c = *puVar5;
          uStack_4c = puVar5[1];
          local_48 = (char *)puVar5[2];
          local_44 = (char *)puVar5[3];
          local_40 = (char *)puVar5[4];
          uStack_3c = puVar5[5];
          uStack_38 = puVar5[6];
          uStack_34 = puVar5[7];
          local_30 = puVar5[8];
          uStack_2c = puVar5[9];
          local_68 = (undefined2)uStack_4c;
          local_50 = local_6c;
          iVar4 = btGetHfpConnectionState((_BTAddr *)this);
          if ((iVar4 == 2) && (iVar4 = btConnectProfileA2dp(this,(_BTAddr *)&local_6c), iVar4 != 0))
          {
            local_64 = 1;
            uStack_60 = 0x765;
            local_54 = "default";
            local_5c = "bluetoothmodule.cpp";
            pcStack_58 = "void BlueToothModule::btClearIMDenyConnection()";
            QMessageLogger::debug();
            pQVar1 = (QDebug *)QDebug::operator<<(aQStack_78,"[QT]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
            pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x765);
            QDebug::operator<<(pQVar1,"connect a2dpsink fail");
            QDebug::~QDebug(aQStack_78);
          }
        }
        goto LAB_000306c0;
      }
      local_50 = 1;
      uStack_4c = 0x759;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "void BlueToothModule::btClearIMDenyConnection()";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_64,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x759);
      QDebug::operator<<(pQVar1,"btGetBondedDevicelist deviceinfo is null ");
    }
    QDebug::~QDebug((QDebug *)&local_64);
  }
  return;
}

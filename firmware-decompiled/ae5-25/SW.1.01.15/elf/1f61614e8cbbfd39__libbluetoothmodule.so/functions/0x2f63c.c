// 功能：功能未能确认；可见对 QMessageLogger::debug、btGetHfpConnectionState 的调用。
// 名称：btPhoneChangeSCOChannel
// 地址：0x2f63c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneChangeSCOChannel(_BTAddr*) */

undefined4 __thiscall
BlueToothModule::btPhoneChangeSCOChannel(BlueToothModule *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  QDebug aQStack_54 [4];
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

  if (param_1 == (_BTAddr *)0x0) {
    local_50 = 1;
    uStack_4c = 0x5c1;
    local_48 = "bluetoothmodule.cpp";
    local_44 = "BtModuleResult BlueToothModule::btPhoneChangeSCOChannel(BtAddr*)";
    local_40 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5c1);
    QDebug::operator<<(pQVar1,"pstBtAddr is null .So return.\n");
  }
  else {
    iVar2 = btGetHfpConnectionState((_BTAddr *)this);
    if (iVar2 == 2) {
      local_50 = 1;
      uStack_4c = 0x5c7;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "BtModuleResult BlueToothModule::btPhoneChangeSCOChannel(BtAddr*)";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5c7);
      QDebug::operator<<(pQVar1,"pstBtAddr hfp is not connected .So return.\n");
    }
    else {
      iVar2 = btPhonegetScoSamplingRate((_BTAddr *)this,param_1);
      if (iVar2 == 0) {
        local_50 = 1;
        uStack_4c = 0x5ce;
        local_48 = "bluetoothmodule.cpp";
        local_44 = "BtModuleResult BlueToothModule::btPhoneChangeSCOChannel(BtAddr*)";
        local_40 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
        QDebug::operator<<(pQVar1,"The SCO channel is set.So we need not change.\n");
        QDebug::~QDebug(aQStack_54);
        return 0;
      }
      piVar3 = (int *)btGetBondedDevicelist();
      if (piVar3 != (int *)0x0) {
        iVar2 = 0;
        do {
          if (*piVar3 <= iVar2) {
LAB_0002f812:
            btPhoneToggleHandsfree((_BTAddr *)this);
            return 0;
          }
          puVar5 = (undefined4 *)(iVar2 * 0x28 + piVar3[1]);
          local_50 = *puVar5;
          uStack_4c = puVar5[1];
          local_48 = (char *)puVar5[2];
          local_44 = (char *)puVar5[3];
          local_40 = (char *)puVar5[4];
          uStack_3c = puVar5[5];
          uStack_38 = puVar5[6];
          uStack_34 = puVar5[7];
          local_30 = puVar5[8];
          uStack_2c = puVar5[9];
          iVar4 = btPhonegetScoSamplingRate((_BTAddr *)this,&local_50);
          if (iVar4 == 0) {
            btPhoneToggleHandsfree((_BTAddr *)this);
            goto LAB_0002f812;
          }
          iVar2 = iVar2 + 1;
        } while( true );
      }
      local_50 = 1;
      uStack_4c = 0x5d5;
      local_48 = "bluetoothmodule.cpp";
      local_44 = "BtModuleResult BlueToothModule::btPhoneChangeSCOChannel(BtAddr*)";
      local_40 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5d5);
      QDebug::operator<<(pQVar1,"btGetBondedDevicelist is null .So return.\n");
    }
  }
  QDebug::~QDebug(aQStack_54);
  return 1;
}

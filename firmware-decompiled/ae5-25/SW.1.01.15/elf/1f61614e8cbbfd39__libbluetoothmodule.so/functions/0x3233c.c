// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、btChangeArrayToBtAddr 的调用。
// 名称：btGetLocalPreparationStatus
// 地址：0x3233c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalPreparationStatus(QByteArray) */

undefined4 __thiscall
BlueToothModule::btGetLocalPreparationStatus(BlueToothModule *this,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  QDebug *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_50;
  undefined2 local_4c;
  RefCount *local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_48 = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_48);
  btChangeArrayToBtAddr(this,(QByteArray *)&local_48);
  QByteArray::~QByteArray((QByteArray *)&local_48);
  iVar1 = btGetHfpConnectionState((_BTAddr *)this);
  if (((iVar1 == 2) || (iVar1 = btGetA2dpConnectionState((_BTAddr *)this), iVar1 == 2)) ||
     (iVar1 = btGetSppConnectionState((_BTAddr *)this), iVar1 == 2)) {
    return 2;
  }
  piVar2 = (int *)btGetBondedDevicelist();
  if (piVar2 == (int *)0x0) {
    local_48 = (RefCount *)0x1;
    uStack_44 = 0x91e;
    local_40 = "bluetoothmodule.cpp";
    local_3c = "BtPreparationState BlueToothModule::btGetLocalPreparationStatus(QByteArray)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bluetoothmodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x91e);
    QDebug::operator<<(pQVar3,"btGetBondedDevicelist get null ");
  }
  else {
    if (piVar2[1] != 0) {
      iVar1 = 0;
      while( true ) {
        if (*piVar2 <= iVar1) {
          return 1;
        }
        puVar5 = (undefined4 *)(iVar1 * 0x28 + piVar2[1]);
        local_50 = *puVar5;
        uStack_44 = puVar5[1];
        local_40 = (char *)puVar5[2];
        local_3c = (char *)puVar5[3];
        local_38 = (char *)puVar5[4];
        uStack_34 = puVar5[5];
        uStack_30 = puVar5[6];
        uStack_2c = puVar5[7];
        local_28 = puVar5[8];
        uStack_24 = puVar5[9];
        local_4c = (undefined2)uStack_44;
        local_48 = (RefCount *)local_50;
        iVar4 = btGetHfpConnectionState((_BTAddr *)this);
        if (((iVar4 == 2) || (iVar4 = btGetA2dpConnectionState((_BTAddr *)this), iVar4 == 2)) ||
           (iVar4 = btGetSppConnectionState((_BTAddr *)this), iVar4 == 2)) break;
        iVar1 = iVar1 + 1;
      }
      return 0;
    }
    local_48 = (RefCount *)0x1;
    uStack_44 = 0x923;
    local_40 = "bluetoothmodule.cpp";
    local_3c = "BtPreparationState BlueToothModule::btGetLocalPreparationStatus(QByteArray)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bluetoothmodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x923);
    QDebug::operator<<(pQVar3,"btGetBondedDevicelist deviceinfo is null ");
  }
  QDebug::~QDebug((QDebug *)&local_50);
  return 1;
}

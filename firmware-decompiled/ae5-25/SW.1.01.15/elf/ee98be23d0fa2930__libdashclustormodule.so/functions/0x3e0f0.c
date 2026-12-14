// 功能：TTBTGattCbk 的 GATT 事件回调：事件7（发现完成）时若 control[0x73] 非空则停止定时器并调用 BleControl::startScan；事件8（收到特征数据）时停表，取 param_4+0x2c 载荷经 checkDevice 校验后依次调用 BleControl::adapterDeviceId 与 BleControl::analysisData。
// 名称：BTGattCBK
// 地址：0x3e0f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* TTBTGattCbk::BTGattCBK(spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void __thiscall
TTBTGattCbk::BTGattCBK(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  uchar *puVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_3 == 7) {
    if (control[0x73] != (BleControl)0x0) {
      if (-1 < *(int *)(*(int *)(control + 0x40) + 8)) {
        QTimer::stop();
      }
      BleControl::startScan(control);
    }
    local_24 = 1;
    uStack_20 = 0x4f;
    local_1c = "dashclustor_ble/blecontrol.cpp";
    local_18 = "virtual void TTBTGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bleControl]");
    QDebug::operator<<(pQVar2,"   EVENT_GATT_DISCOVERY_FINISHED  ");
    QDebug::~QDebug(aQStack_28);
  }
  else if (param_3 == 8) {
    if (-1 < *(int *)(*(int *)(control + 0x40) + 8)) {
      QTimer::stop();
    }
    puVar3 = (uchar *)(param_4 + 0x2c);
    iVar1 = checkDevice(puVar3);
    if (iVar1 != 0) {
      BleControl::adapterDeviceId(control,puVar3);
      BleControl::analysisData(control,puVar3);
    }
  }
  return;
}

// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTSrv_ServiceCBK
// 地址：0x40958
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::_BTAddr*, spbt::BTServiceEvent, void*) */

void __thiscall
BlueToothModuleImpl::BTSrv_ServiceCBK
          (BlueToothModuleImpl *this,char *param_1,int param_3,BtPairingReq_ *param_4)

{
  BlueToothModule *pBVar1;
  QDebug *pQVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  char *pcVar6;
  undefined4 *puVar7;
  BtPairingReq_ *pBVar9;
  BtPairingReq_ *pBVar8;
  undefined4 *puVar10;
  int iVar11;
  QList<_BTAddr> *this_00;
  QDebug local_64 [4];
  RefCount *local_60;
  undefined2 local_5c;
  RefCount *local_58;
  undefined1 local_54 [2];
  undefined1 auStack_52 [4];
  undefined2 uStack_4e;
  char *local_4c;
  char *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_58 = (RefCount *)0x1;
  _local_54 = 0x539;
  stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_4c =
  "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTSrv_ServiceCBK");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,": ");
  switch(param_3) {
  case 0x101:
    pcVar6 = "EVENT_SRV_BT_ON";
    break;
  case 0x102:
    pcVar6 = "EVENT_SRV_BT_TURNING_ON";
    break;
  case 0x103:
    pcVar6 = "EVENT_SRV_BT_TURNING_OFF";
    break;
  case 0x104:
    pcVar6 = "EVENT_SRV_BT_OFF";
    break;
  case 0x105:
    pcVar6 = "EVENT_SRV_BT_ERROR";
    break;
  case 0x106:
    pcVar6 = "EVENT_SRV_DISCOVERY_STARTED";
    break;
  case 0x107:
    pcVar6 = "EVENT_SRV_DISCOVERY_FINISHED";
    break;
  case 0x108:
    pcVar6 = "EVENT_SRV_BOND_BONDED";
    break;
  case 0x109:
    pcVar6 = "EVENT_SRV_BOND_NONE";
    break;
  case 0x10a:
    pcVar6 = "EVENT_SRV_SCAN_MODE_CHANGED";
    break;
  case 0x10b:
    pcVar6 = "EVENT_SRV_DEVICE_FOUND";
    break;
  case 0x10c:
    pcVar6 = "EVENT_SRV_DEVICE_PROP_CHANGE";
    break;
  case 0x10d:
    pcVar6 = "EVENT_SRV_PAIRING_REQUEST";
    break;
  case 0x10e:
    pcVar6 = "EVENT_SRV_PAIRING_CANCEL";
    break;
  case 0x10f:
    pcVar6 = "EVENT_SRV_AUTOCONN_START";
    break;
  case 0x110:
    pcVar6 = "EVENT_SRV_AUTOCONN_STOP";
    break;
  case 0x111:
    pcVar6 = "EVENT_SRV_DEVICE_DROPPED";
    break;
  case 0x112:
    pcVar6 = "EVENT_SRV_RESET_FINISHED";
    break;
  case 0x113:
    pcVar6 = "EVENT_SRV_RESET_TIMEOUT";
    break;
  case 0x114:
    pcVar6 = "EVENT_SRV_ACL_CONNECTED";
    break;
  case 0x115:
    pcVar6 = "EVENT_SRV_ACL_DISCONNECT";
    break;
  default:
    pcVar6 = "UNKNOWN_EVENT_ID";
  }
  QDebug::operator<<(pQVar2,pcVar6);
  QDebug::~QDebug((QDebug *)&local_60);
  switch(param_3 + -0x101) {
  case 0:
    BlueToothModule::btserverisReady(SUB41(btmodule,0));
    if (g_iDownChargerFlag == 1) {
      BlueToothModule::btStopAutoConnection();
    }
    else {
      BlueToothModule::btStartAutoConnection(btmodule);
    }
    local_58 = (RefCount *)0x1;
    _local_54 = 0x551;
    stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_4c =
    "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2," 1122EVENT_SRV_BT_ON");
    QDebug::~QDebug((QDebug *)&local_60);
    init_ble_uuid();
    iVar11 = *(int *)(this + 0x2c);
    if (iVar11 != 0) {
      iVar11 = iVar11 + 8;
    }
    (**(code **)(*spbluetooth + 8))(spbluetooth,iVar11);
    iVar11 = *(int *)(this + 0x24);
    if (iVar11 != 0) {
      iVar11 = iVar11 + 8;
    }
    (**(code **)(*spbluetooth + 8))(spbluetooth,iVar11);
    iVar11 = *(int *)(this + 0x1c);
    if (iVar11 != 0) {
      iVar11 = iVar11 + 8;
    }
    (**(code **)(*spbluetooth + 8))(spbluetooth,iVar11);
    iVar11 = *(int *)(this + 0x3c);
    if (iVar11 != 0) {
      iVar11 = iVar11 + 8;
    }
    (**(code **)(*spbluetooth + 8))(spbluetooth,iVar11);
    iVar11 = *(int *)(this + 0x34);
    if (iVar11 != 0) {
      iVar11 = iVar11 + 8;
    }
    (**(code **)(*spbluetooth + 8))(spbluetooth,iVar11);
    local_60 = (RefCount *)0xffffffff;
    local_5c = 0xffff;
    iVar11 = (**(code **)(*spbluetooth + 0xcc))(spbluetooth,(QDebug *)&local_60);
    if (iVar11 != 0) {
      local_58 = (RefCount *)0x1;
      _local_54 = 0x55f;
      stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c =
      "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
      ;
      local_48 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(local_64,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x55f);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTSrv_ServiceCBK");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"][line is ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x55f);
      QDebug::operator<<(pQVar2,"] CHECK_API is NOT_BT_SUCCESS.So return.\n\n");
      QDebug::~QDebug(local_64);
    }
    if (btmodule[0x3d] != (BlueToothModule)0x0) {
      BlueToothModule::btSetCPDenyConnection(btmodule);
      BTIMPL_StopAutoConnection();
      btmodule[0x3d] = (BlueToothModule)0x0;
    }
    if (btmodule[0x3e] != (BlueToothModule)0x0) {
      BlueToothModule::btSetDisconnectAndDenyA2dp(btmodule);
    }
    iVar11 = readdiscoverMode();
    if (iVar11 == 0) {
      BTIMPL_SetScanModeConnectable();
    }
    else {
      BTIMPL_SetScanModeDiscoverable();
    }
    iVar11 = BTIMPL_GetLocalAddr(this,*(_BTAddr **)(this + 0x5c));
    if (iVar11 != 0) {
      local_58 = (RefCount *)0x1;
      _local_54 = 0x579;
      stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c =
      "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
      ;
      local_48 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(local_64,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x579);
      QDebug::operator<<(pQVar2,"get local address err!");
      QDebug::~QDebug(local_64);
    }
    iVar11 = BTIMPL_SetLocalName(this);
    if (iVar11 == 0) {
      local_58 = (RefCount *)0x1;
      _local_54 = 0x57e;
      stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c =
      "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
      ;
      local_48 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(local_64,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x57e);
      QDebug::operator<<(pQVar2,"set local name err!");
      QDebug::~QDebug(local_64);
    }
    iVar11 = 0;
    (**(code **)(*spbluetooth + 0x94))(spbluetooth,*(undefined4 *)(this + 0x8c));
    BlueToothModule::btPhonesetPlayRingtoneMode(btmodule,0);
    BlueToothModule::btPhoneSetRingtone(btmodule);
    break;
  default:
    goto switchD_00040ab2_caseD_1;
  case 3:
    BlueToothModule::ruleTriggerHfpDisConnect();
    BlueToothModule::ruleTriggerA2dpDisConnect();
    iVar11 = 1;
    break;
  case 4:
    iVar11 = 2;
    break;
  case 5:
    iVar11 = 3;
    break;
  case 6:
    iVar11 = 4;
    break;
  case 7:
    local_58 = (RefCount *)0x1;
    _local_54 = 0x5bd;
    stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_4c =
    "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"saveBondStatus:");
    QDebug::operator<<(pQVar2,0x108);
    iVar11 = 5;
    QDebug::~QDebug((QDebug *)&local_60);
    break;
  case 8:
    local_58 = (RefCount *)0x1;
    _local_54 = 0x5c2;
    stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_4c =
    "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"saveBondStatus:");
    QDebug::operator<<(pQVar2,0x109);
    iVar11 = 6;
    QDebug::~QDebug((QDebug *)&local_60);
    BlueToothModule::saveBondStatus(btmodule,false);
    break;
  case 9:
    (**(code **)(*spbluetooth + 0x38))(spbluetooth,local_64);
    if (local_64[0] != (QDebug)0x0) {
      iVar11 = *(int *)param_4;
      if (iVar11 == 1) {
LAB_00040e4a:
        bVar5 = false;
LAB_00040e4c:
        savediscoverMode(this,bVar5);
      }
      else {
        if (iVar11 == 2) {
          bVar5 = true;
          goto LAB_00040e4c;
        }
        if (iVar11 == 0) goto LAB_00040e4a;
        iVar11 = 0;
      }
      local_58 = (RefCount *)0x1;
      _local_54 = 0x5b8;
      stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c =
      "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
      ;
      local_48 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ScanMode:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar11);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"srvinit:");
      QDebug::operator<<(pQVar2,(bool)local_64[0]);
      QDebug::~QDebug((QDebug *)&local_60);
      BlueToothModule::btScanModeChange(btmodule,iVar11);
    }
    goto switchD_00040ab2_caseD_1;
  case 10:
    if (param_1 == (char *)0x0) {
      return;
    }
    iVar11 = 8;
    (**(code **)(*spbluetooth + 0x58))(spbluetooth,param_1,(QByteArray *)&local_58);
    BlueToothModule::saveFoundDeviceInfo(btmodule,param_1,auStack_52,local_34);
    break;
  case 0xb:
    iVar11 = 9;
    break;
  case 0xc:
    BlueToothModule::savePairInfo(btmodule,param_4);
    iVar11 = BlueToothModule::GetAutoConfirmState(btmodule);
    if (iVar11 == 0) {
      local_58 = *(RefCount **)param_4;
      _local_54 = CONCAT22(auStack_52._0_2_,*(undefined2 *)(param_4 + 4));
      puVar10 = (undefined4 *)auStack_52;
      pBVar9 = param_4 + 6;
      do {
        pBVar8 = pBVar9 + 4;
        puVar7 = puVar10 + 1;
        *puVar10 = *(undefined4 *)pBVar9;
        puVar10 = puVar7;
        pBVar9 = pBVar8;
      } while (pBVar8 != param_4 + 0x22);
      *(undefined2 *)puVar7 = *(undefined2 *)pBVar8;
      local_34 = *(uint *)(param_4 + 0x24);
      local_30 = *(undefined4 *)(param_4 + 0x28);
      local_2c = *(undefined4 *)(param_4 + 0x2c);
      BlueToothModule::paringReqInd
                (btmodule,local_58,_local_54,stack0xffffffb0,local_4c,local_48,uStack_44,uStack_40,
                 local_3c,uStack_38,local_34,local_30,local_2c);
    }
    else {
      (**(code **)(*spbluetooth + 0xb4))(spbluetooth,param_1,1);
    }
switchD_00040ab2_caseD_1:
    iVar11 = 0xff;
    break;
  case 0xe:
    iVar11 = 10;
    break;
  case 0xf:
    iVar11 = 0xb;
    break;
  case 0x13:
    for (iVar11 = 0; pBVar1 = btmodule,
        iVar11 < *(int *)(*(int *)(btmodule + 0x44) + 0xc) - *(int *)(*(int *)(btmodule + 0x44) + 8)
        ; iVar11 = iVar11 + 1) {
      QList<_BTAddr>::detach((QList<_BTAddr> *)(btmodule + 0x44));
      puVar10 = *(undefined4 **)
                 (*(int *)(pBVar1 + 0x44) + (*(int *)(*(int *)(pBVar1 + 0x44) + 8) + iVar11) * 4 +
                 0x10);
      local_60 = (RefCount *)*puVar10;
      local_5c = *(undefined2 *)(puVar10 + 1);
      iVar3 = memcmp((QDebug *)&local_60,param_1,6);
      if (iVar3 == 0) break;
    }
    local_58 = (RefCount *)0x1;
    _local_54 = 0x609;
    stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_4c =
    "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
    ;
    local_48 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(local_64,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTSrv_ServiceCBK");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,": ");
    QDebug::operator<<(pQVar2,"list has not the address,so we append list.");
    iVar11 = 0xc;
    QDebug::~QDebug(local_64);
    local_60 = *(RefCount **)param_1;
    local_5c = *(undefined2 *)(param_1 + 4);
    QList<_BTAddr>::append((QList<_BTAddr> *)(btmodule + 0x44),(_BTAddr *)&local_60);
    break;
  case 0x14:
    for (iVar11 = 0; pBVar1 = btmodule,
        iVar11 < *(int *)(*(int *)(btmodule + 0x44) + 0xc) - *(int *)(*(int *)(btmodule + 0x44) + 8)
        ; iVar11 = iVar11 + 1) {
      QList<_BTAddr>::detach((QList<_BTAddr> *)(btmodule + 0x44));
      puVar10 = *(undefined4 **)
                 (*(int *)(pBVar1 + 0x44) + (*(int *)(*(int *)(pBVar1 + 0x44) + 8) + iVar11) * 4 +
                 0x10);
      local_60 = (RefCount *)*puVar10;
      local_5c = *(undefined2 *)(puVar10 + 1);
      iVar3 = memcmp((QDebug *)&local_60,param_1,6);
      if (iVar3 == 0) {
        local_58 = (RefCount *)0x1;
        _local_54 = 0x61d;
        stack0xffffffb0 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_4c =
        "virtual void BlueToothModuleImpl::BTSrv_ServiceCBK(spbt::BTAddr*, spbt::BTServiceEvent, void*)"
        ;
        local_48 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(local_64,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BTSrv_ServiceCBK");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,": ");
        QDebug::operator<<(pQVar2,"We remove device recored in list.");
        QDebug::~QDebug(local_64);
        pBVar1 = btmodule;
        if (iVar11 < *(int *)(*(int *)(btmodule + 0x44) + 0xc) -
                     *(int *)(*(int *)(btmodule + 0x44) + 8)) {
          this_00 = (QList<_BTAddr> *)(btmodule + 0x44);
          QList<_BTAddr>::detach(this_00);
          pvVar4 = *(void **)(*(int *)(pBVar1 + 0x44) +
                              (*(int *)(*(int *)(pBVar1 + 0x44) + 8) + iVar11) * 4 + 0x10);
          if (pvVar4 != (void *)0x0) {
            operator_delete(pvVar4);
          }
          QListData::remove((int)this_00);
        }
        break;
      }
    }
    iVar11 = 0xd;
  }
  QByteArray::QByteArray((QByteArray *)&local_60,param_1,6);
  pBVar1 = btmodule;
  if ((param_3 != 0x10a) && (iVar11 != 0xff)) {
    local_58 = local_60;
    QtPrivate::RefCount::ref(local_60);
    BlueToothModule::btServiceEventComing(pBVar1,(QByteArray *)&local_58,iVar11);
    QByteArray::~QByteArray((QByteArray *)&local_58);
  }
  QByteArray::~QByteArray((QByteArray *)&local_60);
  return;
}

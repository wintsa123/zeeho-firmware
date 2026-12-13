// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、QMessageLogger::debug 的调用。
// 名称：BTSrv_ConnectionCBK
// 地址：0x3878c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceConCbk::BTSrv_ConnectionCBK(spbt::_BTAddr*, spbt::BTProfileType, spbt::BTConnState) */

void __thiscall
btServiceConCbk::BTSrv_ConnectionCBK
          (btServiceConCbk *this,_BTAddr *param_1,int param_3,uint param_4)

{
  QDebug *pQVar1;
  char *pcVar2;
  BlueToothModule *pBVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  RefCount *local_94;
  RefCount *local_90;
  undefined4 local_8c;
  AutoPrint aAStack_88 [8];
  int local_80 [10];
  RefCount *local_58;
  undefined1 auStack_54 [2];
  undefined1 auStack_52 [6];
  char *local_4c;
  char *local_48;
  undefined4 auStack_36 [4];

  AutoPrint::AutoPrint
            (aAStack_88,"bluetoothmoduleimpl/bluetoothmoduleimpl.cpp","BTSrv_ConnectionCBK");
  auStack_52._2_4_ = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_80[4] = 0;
  local_80[5] = 1;
  local_80[6] = 2;
  local_80[7] = 3;
  local_80[8] = 4;
  local_80[9] = 5;
  local_80[0] = 0;
  local_80[1] = 1;
  local_80[2] = 2;
  local_80[3] = 3;
  local_58 = (RefCount *)0x1;
  _auStack_54 = 0x3a6;
  local_4c =
  "virtual void btServiceConCbk::BTSrv_ConnectionCBK(spbt::BTAddr*, spbt::BTProfileType, spbt::BTConnState)"
  ;
  local_48 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_90,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTSrv_ConnectionCBK");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,": ");
  pcVar2 = (char *)FUN_00036724(param_3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"status");
  switch(param_4) {
  case 0:
    pcVar2 = "DISCONNECTED";
    break;
  case 1:
    pcVar2 = "CONNECTING";
    break;
  case 2:
    pcVar2 = "CONNECTED";
    break;
  case 3:
    pcVar2 = "DISCONNECTING";
    break;
  default:
    pcVar2 = "UNKNOWN_CONNECTION_STATE";
  }
  QDebug::operator<<(pQVar1,pcVar2);
  QDebug::~QDebug((QDebug *)&local_90);
  if ((param_1 == (_BTAddr *)0x0) || (param_3 == -1)) {
    iVar5 = 0x3a9;
  }
  else if ((param_4 & 0xfffffffd) == 1) {
    iVar5 = 0x3ae;
  }
  else {
    iVar5 = BlueToothModule::checkBtAddressIsTheSameDevice
                      (*(BlueToothModule **)(this + 0x18),param_1);
    if (iVar5 != 0) {
      iVar5 = local_80[param_3 + 4];
      if (iVar5 == 0) {
        if (local_80[param_4] == 0) {
          AutoPrint::point(aAStack_88,0x3ba);
          if ((*(int *)(*(int *)(this + 0x18) + 0xb4) != 0) &&
             (*(int *)(*(int *)(this + 0x18) + 0xb4) != 5)) {
            AutoPrint::point(aAStack_88,0x3bd);
            pBVar3 = *(BlueToothModule **)(this + 0x18);
            *(undefined4 *)(pBVar3 + 0xb4) = 0;
            BlueToothModule::releasePhoneSource(pBVar3);
            QByteArray::QByteArray((QByteArray *)&local_90,(char *)param_1,6);
            uVar11 = *(undefined4 *)(this + 0x18);
            local_58 = local_90;
            QtPrivate::RefCount::ref(local_90);
            BlueToothModule::btCallStatesChange(uVar11,(QByteArray *)&local_58,0x101);
            QByteArray::~QByteArray((QByteArray *)&local_58);
            QByteArray::~QByteArray((QByteArray *)&local_90);
          }
          puVar7 = *(undefined4 **)(*(int *)(this + 0x18) + 0x34);
          *puVar7 = 0;
          if ((puVar7[1] == 0) && (puVar7[2] == 0)) {
            puVar7[3] = 0;
            *(undefined2 *)(puVar7 + 4) = 0;
            iVar8 = *(int *)(*(int *)(this + 0x18) + 0x34);
            *(undefined4 *)(iVar8 + 0x12) = 0;
            *(undefined4 *)(iVar8 + 0x16) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x1a) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x1e) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(iVar8 + 0x20) = 0;
            *(undefined4 *)(iVar8 + 0x24) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x28) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x2c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          }
          pBVar3 = *(BlueToothModule **)(this + 0x18);
          *(undefined4 *)(pBVar3 + 0xb8) = 0x502;
          BlueToothModule::btHfpDisconnect(pBVar3);
          BlueToothModule::btPhonebookClean(*(BlueToothModule **)(this + 0x18));
          BlueToothModule::btPhoneHistoryClean(*(BlueToothModule **)(this + 0x18));
          BlueToothModule::ruleTriggerHfpDisConnect();
        }
        else if (local_80[param_4] == 2) {
          AutoPrint::point(aAStack_88,0x3d1);
          piVar4 = *(int **)(this + 0x14);
          **(undefined4 **)(*(int *)(this + 0x18) + 0x34) = 1;
          (**(code **)(*piVar4 + 0x58))(piVar4,param_1,(QByteArray *)&local_58);
          BlueToothModule::ruleTriggerHfpConnect();
          local_90 = *(RefCount **)param_1;
          local_8c = CONCAT22(local_8c._2_2_,*(undefined2 *)(param_1 + 4));
          BlueToothModule::btEcSendAddress(*(undefined4 *)(this + 0x18),local_90,local_8c);
          iVar8 = *(int *)(*(int *)(this + 0x18) + 0x34);
          if (((*(int *)(iVar8 + 8) != 1) && (*(int *)(iVar8 + 4) != 1)) &&
             (*(int *)(iVar8 + 4) == 0 && *(int *)(iVar8 + 8) == 0)) {
            puVar7 = (undefined4 *)auStack_52;
            puVar10 = (undefined4 *)(iVar8 + 0x12);
            do {
              puVar6 = puVar7 + 1;
              puVar9 = puVar10 + 1;
              *puVar10 = *puVar7;
              puVar7 = puVar6;
              puVar10 = puVar9;
            } while (puVar6 != auStack_36);
            goto LAB_000389ca;
          }
        }
      }
      else if (iVar5 == 2) {
        if (local_80[param_4] == 0) {
          AutoPrint::point(aAStack_88,0x3e2);
          BlueToothModule::ruleTriggerA2dpDisConnect();
          piVar4 = *(int **)(*(int *)(this + 0x18) + 0x34);
          piVar4[1] = 0;
          if ((*piVar4 == 0) && (piVar4[2] == 0)) {
            piVar4[3] = 0;
            *(undefined2 *)(piVar4 + 4) = 0;
            iVar8 = *(int *)(*(int *)(this + 0x18) + 0x34);
            *(undefined4 *)(iVar8 + 0x12) = 0;
            *(undefined4 *)(iVar8 + 0x16) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x1a) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x1e) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(iVar8 + 0x20) = 0;
            *(undefined4 *)(iVar8 + 0x24) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x28) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x2c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          }
          BlueToothModule::setPlayerState(*(BlueToothModule **)(this + 0x18),false);
        }
        else if (local_80[param_4] == 2) {
          AutoPrint::point(aAStack_88,0x3f5);
          BlueToothModule::ruleTriggerA2dpConnect();
          piVar4 = *(int **)(this + 0x14);
          *(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x34) + 4) = 1;
          (**(code **)(*piVar4 + 0x58))(piVar4,param_1,(QByteArray *)&local_58);
          piVar4 = *(int **)(*(int *)(this + 0x18) + 0x34);
          if ((*piVar4 != 1) && (*piVar4 == 0 && piVar4[2] == 0)) {
            puVar7 = (undefined4 *)auStack_52;
            puVar10 = (undefined4 *)((int)piVar4 + 0x12);
            do {
              puVar6 = puVar7 + 1;
              puVar9 = puVar10 + 1;
              *puVar10 = *puVar7;
              puVar7 = puVar6;
              puVar10 = puVar9;
            } while (puVar6 != auStack_36);
LAB_000389ca:
            *(undefined2 *)puVar9 = *(undefined2 *)puVar6;
            iVar8 = *(int *)(*(int *)(this + 0x18) + 0x34);
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)param_1;
            *(undefined2 *)(iVar8 + 0x10) = *(undefined2 *)(param_1 + 4);
          }
        }
      }
      else if (iVar5 == 3) {
        if (local_80[param_4] == 2) {
          AutoPrint::point(aAStack_88,0x407);
          piVar4 = *(int **)(this + 0x14);
          *(undefined4 *)(*(int *)(*(int *)(this + 0x18) + 0x34) + 8) = 1;
          (**(code **)(*piVar4 + 0x58))(piVar4,param_1,(QByteArray *)&local_58);
          piVar4 = *(int **)(*(int *)(this + 0x18) + 0x34);
          if ((*piVar4 != 1) && (*piVar4 == 0 && piVar4[1] == 0)) {
            puVar7 = (undefined4 *)auStack_52;
            puVar10 = (undefined4 *)((int)piVar4 + 0x12);
            do {
              puVar6 = puVar7 + 1;
              puVar9 = puVar10 + 1;
              *puVar10 = *puVar7;
              puVar7 = puVar6;
              puVar10 = puVar9;
            } while (puVar6 != auStack_36);
            goto LAB_000389ca;
          }
        }
        else if (local_80[param_4] == 0) {
          AutoPrint::point(aAStack_88,0x414);
          piVar4 = *(int **)(*(int *)(this + 0x18) + 0x34);
          piVar4[2] = 0;
          if ((*piVar4 == 0) && (piVar4[1] == 0)) {
            piVar4[3] = 0;
            *(undefined2 *)(piVar4 + 4) = 0;
            iVar8 = *(int *)(*(int *)(this + 0x18) + 0x34);
            *(undefined4 *)(iVar8 + 0x12) = 0;
            *(undefined4 *)(iVar8 + 0x16) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x1a) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x1e) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(iVar8 + 0x20) = 0;
            *(undefined4 *)(iVar8 + 0x24) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(iVar8 + 0x28) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(iVar8 + 0x2c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          }
        }
      }
      QByteArray::QByteArray((QByteArray *)&local_94,(char *)param_1,6);
      pBVar3 = *(BlueToothModule **)(this + 0x18);
      local_90 = local_94;
      QtPrivate::RefCount::ref(local_94);
      BlueToothModule::btConnectStatesChange(pBVar3,(QDebug *)&local_90,iVar5,local_80[param_4]);
      QByteArray::~QByteArray((QByteArray *)&local_90);
      QByteArray::~QByteArray((QByteArray *)&local_94);
      goto LAB_00038b52;
    }
    iVar5 = 0x3b5;
  }
  AutoPrint::point(aAStack_88,iVar5);
LAB_00038b52:
  AutoPrint::~AutoPrint(aAStack_88);
  return;
}

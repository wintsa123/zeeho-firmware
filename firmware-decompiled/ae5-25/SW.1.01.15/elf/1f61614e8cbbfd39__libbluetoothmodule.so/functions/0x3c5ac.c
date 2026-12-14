// 功能：枚举已配对设备列表：查询数量并逐个读取地址、名称与连接状态，填充实例内的 BtBondedDevice 数组。
// 名称：BTIMPL_GetBondedDeviceList
// 地址：0x3c5ac
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList() */

undefined4 __thiscall BlueToothModuleImpl::BTIMPL_GetBondedDeviceList(BlueToothModuleImpl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint local_74;
  QDebug aQStack_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  char *local_64;
  char *local_60;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [2];
  undefined1 auStack_52 [6];
  char *local_4c;
  char *local_48;
  undefined4 auStack_36 [2];
  undefined4 local_2c;

  local_58 = 1;
  _local_54 = 0x8b8;
  auStack_52._2_4_ = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_4c = "BtBondedDevice* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList()";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetBondedDeviceList");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8b8);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_6c);
  local_74 = 0;
  (**(code **)(*spbluetooth + 100))(spbluetooth,&local_74);
  local_58 = 1;
  _local_54 = 0x8bc;
  auStack_52._2_4_ = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_4c = "BtBondedDevice* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList()";
  local_48 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_6c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetBondedDeviceList num:");
  QDebug::operator<<(pQVar1,local_74);
  QDebug::~QDebug((QDebug *)&local_6c);
  **(uint **)(this + 100) = local_74;
  if (local_74 != 0) {
    for (uVar9 = 1; uVar9 <= local_74; uVar9 = uVar9 + 1) {
      iVar8 = uVar9 * 0x28 + -0x28;
      (**(code **)(*spbluetooth + 0x68))(spbluetooth,uVar9,&local_58);
      iVar5 = *(int *)(*(int *)(this + 100) + 4);
      *(undefined4 *)(iVar5 + iVar8) = local_58;
      *(undefined1 (*) [2])(iVar5 + iVar8 + 4) = local_54;
      local_6c = 1;
      uStack_68 = 0x8c3;
      local_64 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_60 = "BtBondedDevice* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList()";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," address:");
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8)
                                 );
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8
                                                        + 1));
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8
                                                        + 2));
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8
                                                        + 3));
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8
                                                        + 4));
      QDebug::operator<<(pQVar1,(uint)*(byte *)(*(int *)(*(int *)(this + 100) + 4) + iVar8 + 5));
      QDebug::~QDebug(aQStack_70);
      puVar3 = (undefined4 *)auStack_52;
      puVar6 = (undefined4 *)(*(int *)(*(int *)(this + 100) + 4) + iVar8 + 6);
      do {
        puVar4 = puVar3 + 1;
        puVar7 = puVar6 + 1;
        *puVar6 = *puVar3;
        puVar3 = puVar4;
        puVar6 = puVar7;
      } while (puVar4 != auStack_36);
      *(undefined2 *)puVar7 = *(undefined2 *)puVar4;
      local_6c = 1;
      uStack_68 = 0x8c7;
      local_64 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_60 = "BtBondedDevice* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList()";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," name:");
      QDebug::operator<<(pQVar1,(char *)(*(int *)(*(int *)(this + 100) + 4) + iVar8 + 6));
      QDebug::~QDebug(aQStack_70);
      iVar5 = *(int *)(*(int *)(this + 100) + 4);
      uVar2 = BtConnStateSwitchToAP(this,local_2c);
      *(undefined4 *)(iVar5 + iVar8 + 0x24) = uVar2;
      local_6c = 1;
      uStack_68 = 0x8c9;
      local_64 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_60 = "BtBondedDevice* BlueToothModuleImpl::BTIMPL_GetBondedDeviceList()";
      local_5c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," connState:");
      QDebug::operator<<(pQVar1,*(int *)(iVar8 + *(int *)(*(int *)(this + 100) + 4) + 0x24));
      QDebug::~QDebug(aQStack_70);
    }
  }
  return *(undefined4 *)(this + 100);
}

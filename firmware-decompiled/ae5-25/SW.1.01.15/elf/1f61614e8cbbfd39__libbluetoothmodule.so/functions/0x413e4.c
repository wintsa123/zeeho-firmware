// 功能：BLE GATT 事件总回调：按事件类型处理 UUID 注册/注销日志、连接与断开日志、服务/特征/描述符发现（匹配特征 UUID 时记录声明句柄）、数据接收（累积帧、校验和、写 MP3 文件并通知上层）以及远端设备信息上报。
// 名称：BTGattCBK
// 地址：0x413e4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::BTGattCBK(spbt::_BTAddr*, spbt::BTGattEventType, void*) */

void __thiscall
btServiceGattCbk::BTGattCBK(btServiceGattCbk *this,char *param_1,undefined4 param_3,uint *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  QDebug *pQVar5;
  QDebug *pQVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  char *__src;
  uint uVar10;
  allocator *__n;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  allocator *paVar15;
  undefined4 local_198;
  undefined *local_194;
  undefined4 local_190;
  char *local_130;
  byte *local_12c;
  allocator *local_128;
  char *local_124;
  char *local_120;
  uint local_11c;
  RefCount *local_118;
  RefCount *local_114;
  undefined4 uStack_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  int local_100 [2];
  char *local_f8;
  byte *local_f4;
  char *local_f0;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  char *local_84;
  uint uStack_80;
  uint uStack_7c;
  uint local_78;
  uint local_74;
  void *local_70;

  pQVar5 = (QDebug *)local_100;
  switch(param_3) {
  case 0:
    uVar10 = *param_4;
    uVar7 = param_4[1];
    uVar12 = param_4[2];
    local_130 = (char *)param_4[3];
    local_94 = 1;
    local_90 = 0xde0;
    local_8c = (byte *)0x4a41a;
    local_88 = "void bt_dump_GattCbkEvent_GATT_REGISTER_UUID(spbt::BTGattRegUUID*)";
    local_84 = "default";
    gattReg._0_4_ = uVar10;
    gattReg._4_4_ = uVar7;
    gattReg._8_4_ = uVar12;
    gattReg._12_4_ = local_130;
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattReg dResult is ");
    QDebug::operator<<(pQVar6,uVar10);
    QDebug::~QDebug(pQVar5);
    local_94 = 1;
    local_90 = 0xde1;
    local_8c = (byte *)0x4a41a;
    local_88 = "void bt_dump_GattCbkEvent_GATT_REGISTER_UUID(spbt::BTGattRegUUID*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattReg gattId is ");
    QDebug::operator<<(pQVar6,uVar7);
    QDebug::~QDebug(pQVar5);
    local_94 = 1;
    local_90 = 0xde2;
    local_8c = (byte *)0x4a41a;
    local_88 = "void bt_dump_GattCbkEvent_GATT_REGISTER_UUID(spbt::BTGattRegUUID*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattReg dUUIDLen is ");
    QDebug::operator<<(pQVar6,uVar12);
    QDebug::~QDebug(pQVar5);
    local_12c = (byte *)0x4a41a;
    local_128 = (allocator *)0x4e592;
    local_124 = "default";
    for (uVar10 = 0; uVar12 != uVar10; uVar10 = uVar10 + 1) {
      local_94 = 1;
      local_90 = 0xde4;
      local_8c = local_12c;
      local_88 = (char *)local_128;
      local_84 = local_124;
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattReg pbUUID[");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar10);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"] is [");
      QTextStream::operator<<(*(QTextStream **)pQVar6,*(char *)((int)local_130 + uVar10));
      pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
      QDebug::operator<<(pQVar6,"]\n");
      QDebug::~QDebug(pQVar5);
    }
    local_130 = primaryUuid16;
    (**(code **)(**(int **)(this + 0x14) + 0x290))
              (*(int **)(this + 0x14),gattReg._4_4_,primaryUuid16,0x10);
    local_130 = charac2Uuid16;
    local_190 = 0;
    local_194 = &DAT_0004c4ee;
    local_198 = 0x10;
    (**(code **)(**(int **)(this + 0x14) + 0x294))
              (*(int **)(this + 0x14),gattReg._4_4_,charac2Uuid16,0x10);
    local_130 = characUuid16;
    local_194 = &DAT_0004c4ee;
    local_190 = 0;
    local_198 = 8;
    (**(code **)(**(int **)(this + 0x14) + 0x294))
              (*(int **)(this + 0x14),gattReg._4_4_,characUuid16,0x10);
    (**(code **)(**(int **)(this + 0x14) + 0x2a4))(*(int **)(this + 0x14),gattReg._4_4_,0);
    (**(code **)(**(int **)(this + 0x14) + 0x29c))(*(int **)(this + 0x14),gattReg._4_4_);
    local_94 = 1;
    g_iBleRegsiterReadyFlag = 1;
    local_90 = 0xb9;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"BTGattCBK");
    QDebug::operator<<(pQVar6,0);
    break;
  case 1:
    local_94 = 1;
    local_90 = 0xdf6;
    uVar7 = *param_4;
    uVar10 = param_4[1];
    local_8c = (byte *)0x4a41a;
    uVar12 = param_4[2];
    uVar14 = param_4[3];
    local_88 = "void bt_dump_GattCbkEvent_GATT_UNREGISTER_UUID(spbt::BTGattUnregUUID*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattunReg dResult is ");
    QDebug::operator<<(pQVar6,uVar7);
    QDebug::~QDebug(pQVar5);
    local_94 = 1;
    local_90 = 0xdf7;
    local_8c = (byte *)0x4a41a;
    local_88 = "void bt_dump_GattCbkEvent_GATT_UNREGISTER_UUID(spbt::BTGattUnregUUID*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattunReg gattId is ");
    QDebug::operator<<(pQVar6,uVar10);
    QDebug::~QDebug(pQVar5);
    local_94 = 1;
    local_90 = 0xdf8;
    local_8c = (byte *)0x4a41a;
    local_88 = "void bt_dump_GattCbkEvent_GATT_UNREGISTER_UUID(spbt::BTGattUnregUUID*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattunReg dUUIDLen is ");
    QDebug::operator<<(pQVar6,uVar12);
    QDebug::~QDebug(pQVar5);
    local_130 = "void bt_dump_GattCbkEvent_GATT_UNREGISTER_UUID(spbt::BTGattUnregUUID*)";
    for (uVar10 = 0; local_94 = 1, uVar12 != uVar10; uVar10 = uVar10 + 1) {
      local_90 = 0xdfa;
      local_8c = (byte *)0x4a41a;
      local_88 = local_130;
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattunReg pbUUID[");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar10);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"] is [");
      QTextStream::operator<<(*(QTextStream **)pQVar6,*(char *)(uVar14 + uVar10));
      pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
      QDebug::operator<<(pQVar6,"]\n");
      QDebug::~QDebug(pQVar5);
    }
    local_90 = 0xc1;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"BTGattCBK");
    QDebug::operator<<(pQVar6,1);
    break;
  case 2:
    memcpy(pQVar5,param_4,0x4c);
    memcpy(&local_94,pQVar5,0x4c);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe0c;
    pQVar5 = (QDebug *)&local_114;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_CONNECT(spbt::BLEConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattConnect gattId is ");
    QDebug::operator<<(pQVar6,local_94);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe0d;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_CONNECT(spbt::BLEConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattConnect connectId is ");
    QDebug::operator<<(pQVar6,local_90);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe0e;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_CONNECT(spbt::BLEConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattConnect dResult is ");
    QDebug::operator<<(pQVar6,(uint)local_8c);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe0f;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_CONNECT(spbt::BLEConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattConnect name is [");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(char *)&local_88);
    QDebug::operator<<(pQVar6,"]\n");
    QDebug::~QDebug((QDebug *)&local_118);
    local_94 = 1;
    local_90 = 0xc9;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"BTGattCBK");
    QDebug::operator<<(pQVar6,2);
    break;
  case 3:
    memcpy(pQVar5,param_4,0x4c);
    memcpy(&local_94,pQVar5,0x4c);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe1f;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_DISCONNECT(spbt::BLEDisConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDisConnect gattId is ");
    QDebug::operator<<(pQVar5,local_94);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe20;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_DISCONNECT(spbt::BLEDisConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDisConnect connectId is ");
    QDebug::operator<<(pQVar5,local_90);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe21;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_DISCONNECT(spbt::BLEDisConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDisConnect dResult is ");
    QDebug::operator<<(pQVar5,(uint)local_8c);
    QDebug::~QDebug((QDebug *)&local_118);
    local_114 = (RefCount *)0x1;
    uStack_110 = 0xe22;
    local_10c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_108 = "void bt_dump_GattCbkEvent_GATT_DISCONNECT(spbt::BLEDisConnect*)";
    local_104 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_118,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDisConnect name is [");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,(char *)&local_88);
    QDebug::operator<<(pQVar5,"]\n");
    QDebug::~QDebug((QDebug *)&local_118);
    local_94 = 1;
    local_90 = 0xd0;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"BTGattCBK");
    QDebug::operator<<(pQVar5,3);
    QDebug::~QDebug((QDebug *)&local_114);
    *(undefined1 *)(*(int *)(this + 0x18) + 0x50) = 0;
    return;
  case 4:
    local_94 = 1;
    local_90 = 0xe33;
    uVar10 = *param_4;
    local_8c = (byte *)0x4a41a;
    puVar9 = (uint *)param_4[2];
    local_88 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"bt_dump_GattCbkEvent_GATT_SERVICE_IND");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"gattSingleService->type :");
    QDebug::operator<<(pQVar6,uVar10);
    QDebug::~QDebug(pQVar5);
    switch(uVar10) {
    case 0:
      if (puVar9 == (uint *)0x0) {
        local_94 = 1;
        local_90 = 0xe3d;
        local_8c = (byte *)0x4a41a;
        local_88 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
        local_84 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0xe3d);
        QDebug::operator<<(pQVar6,"gattSingleService.datastruct ptr is NULL.So break.");
        goto LAB_000429ee;
      }
      local_94 = *puVar9;
      local_90 = puVar9[1];
      local_8c = (byte *)puVar9[2];
      local_88 = (char *)puVar9[3];
      local_84 = (char *)puVar9[4];
      uStack_80 = puVar9[5];
      uStack_7c = puVar9[6];
      local_78 = puVar9[7];
      local_74 = puVar9[8];
      local_70 = (void *)puVar9[9];
      uVar14 = puVar9[2];
      uVar10 = puVar9[3];
      uVar12 = puVar9[8];
      uVar7 = puVar9[9];
      uVar3 = *(ushort *)((int)puVar9 + 0x26);
      local_100[0] = 1;
      local_100[1] = 0xe42;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice gattId is ");
      QDebug::operator<<(pQVar6,uVar14);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe43;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice id is ");
      QDebug::operator<<(pQVar6,(ushort)uVar10);
      QDebug::~QDebug((QDebug *)&local_114);
      local_130 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_12c = (byte *)0x4e867;
      local_128 = (allocator *)0x46ecc;
      pbVar13 = (byte *)((int)&local_88 + 2);
      for (uVar10 = 0; local_100[0] = 1, uVar12 != uVar10; uVar10 = uVar10 + 1) {
        local_100[1] = 0xe45;
        local_f8 = local_130;
        local_f4 = local_12c;
        local_f0 = (char *)local_128;
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuid[");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar10);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"] is [");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)*pbVar13);
        QDebug::operator<<(pQVar6,"].\n");
        QDebug::~QDebug((QDebug *)&local_114);
        pbVar13 = pbVar13 + 1;
      }
      local_100[1] = 0xe47;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuidlen is ");
      QDebug::operator<<(pQVar6,uVar12);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe48;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice startHandle is ");
      QDebug::operator<<(pQVar6,(ushort)uVar7);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe49;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice endHandle is ");
      QDebug::operator<<(pQVar6,uVar3);
LAB_00042982:
      pQVar6 = (QDebug *)&local_114;
      goto LAB_00042984;
    default:
      local_94 = 1;
      local_90 = 0xe7c;
      local_8c = (byte *)0x4a41a;
      local_88 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0xe7c);
      QDebug::operator<<(pQVar6,"gattSingleService.type is unknow event.");
      goto LAB_000429ee;
    case 2:
    case 5:
      break;
    case 3:
      if (puVar9 == (uint *)0x0) {
        local_94 = 1;
        local_90 = 0xe51;
        local_8c = (byte *)0x4a41a;
        local_88 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
        local_84 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0xe51);
        QDebug::operator<<(pQVar6,"gattSingleService.datastruct ptr is NULL.So break.");
        goto LAB_000429ee;
      }
      local_94 = *puVar9;
      local_90 = puVar9[1];
      local_8c = (byte *)puVar9[2];
      local_88 = (char *)puVar9[3];
      local_84 = (char *)puVar9[4];
      uStack_80 = puVar9[5];
      uStack_7c = puVar9[6];
      local_78 = puVar9[7];
      local_74 = puVar9[8];
      local_70 = (void *)puVar9[9];
      local_100[0] = 1;
      local_100[1] = 0xe56;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice declarationHandle is ");
      uVar3 = (ushort)local_8c;
      QDebug::operator<<(pQVar6,(ushort)local_8c);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe57;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice property is ");
      QDebug::operator<<(pQVar6,(uint)local_8c >> 0x10 & 0xff);
      QDebug::~QDebug((QDebug *)&local_114);
      local_12c = (byte *)((int)&local_8c + 3);
      local_130 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_128 = (allocator *)0x4e867;
      local_124 = "default";
      uVar10 = 0;
      pbVar13 = local_12c;
      while( true ) {
        uVar7 = local_78;
        local_100[0] = 1;
        if (local_78 <= uVar10) break;
        local_100[1] = 0xe59;
        local_f8 = local_130;
        local_f4 = (byte *)local_128;
        local_f0 = local_124;
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuid[");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar10);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"] is [");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)*pbVar13);
        QDebug::operator<<(pQVar6,"].\n");
        QDebug::~QDebug((QDebug *)&local_114);
        uVar10 = uVar10 + 1;
        pbVar13 = pbVar13 + 1;
      }
      local_100[1] = 0xe5b;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuidlen is ");
      QDebug::operator<<(pQVar6,uVar7);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe5c;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice valueHandle is ");
      uVar4 = (ushort)local_74;
      QDebug::operator<<(pQVar6,(ushort)local_74);
      QDebug::~QDebug((QDebug *)&local_114);
      local_100[0] = 1;
      local_100[1] = 0xe5d;
      local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_f4 = (byte *)0x4e867;
      local_f0 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice value is [ ");
      QTextStream::operator<<(*(QTextStream **)pQVar6,local_70);
      pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
      QDebug::operator<<(pQVar6," ]");
      QDebug::~QDebug((QDebug *)&local_114);
      local_130 = charac2Uuid16;
      iVar8 = memcmp(local_12c,charac2Uuid16,0x10);
      if (iVar8 == 0) {
        local_100[0] = 1;
        local_100[1] = 0xe60;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0xe60);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"set gatt handle");
        QDebug::operator<<(pQVar6,uVar3);
        QDebug::~QDebug((QDebug *)&local_114);
        g_declarationHandle = uVar4;
      }
      break;
    case 4:
      if (puVar9 != (uint *)0x0) {
        local_94 = *puVar9;
        local_90 = puVar9[1];
        local_8c = (byte *)puVar9[2];
        local_88 = (char *)puVar9[3];
        uVar12 = 0;
        local_84 = (char *)puVar9[4];
        uStack_80 = puVar9[5];
        uStack_7c = puVar9[6];
        local_78 = puVar9[7];
        local_74 = puVar9[8];
        local_70 = (void *)puVar9[9];
        local_130 = (char *)(uint)(ushort)puVar9[8];
        uVar7 = puVar9[6];
        uVar10 = puVar9[7];
        local_12c = (byte *)puVar9[9];
        uVar3 = *(ushort *)((int)puVar9 + 0x1e);
        local_128 = (allocator *)0x4a41a;
        local_124 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
        local_120 = "default";
        pbVar13 = (byte *)&local_8c;
        while( true ) {
          local_100[0] = 1;
          if (uVar12 == uVar7) break;
          local_100[1] = 0xe70;
          local_f8 = (char *)local_128;
          local_f4 = (byte *)local_124;
          local_f0 = local_120;
          QMessageLogger::debug();
          pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuid[");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar12);
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"] is [");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,(uint)*pbVar13);
          QDebug::operator<<(pQVar6,"].\n");
          uVar12 = uVar12 + 1;
          QDebug::~QDebug((QDebug *)&local_114);
          pbVar13 = pbVar13 + 1;
        }
        local_100[1] = 0xe72;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice uuidlen is ");
        QDebug::operator<<(pQVar6,uVar7);
        QDebug::~QDebug((QDebug *)&local_114);
        local_100[0] = 1;
        local_100[1] = 0xe73;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice valueHandle is ");
        QDebug::operator<<(pQVar6,(ushort)uVar10);
        QDebug::~QDebug((QDebug *)&local_114);
        local_100[0] = 1;
        local_100[1] = 0xe74;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice valueHandle is ");
        QDebug::operator<<(pQVar6,uVar3);
        QDebug::~QDebug((QDebug *)&local_114);
        local_100[0] = 1;
        local_100[1] = 0xe75;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice valueHandle is ");
        QDebug::operator<<(pQVar6,(ushort)local_130);
        QDebug::~QDebug((QDebug *)&local_114);
        local_100[0] = 1;
        local_100[1] = 0xe76;
        local_f8 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
        local_f4 = (byte *)0x4e867;
        local_f0 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"primaryservice value is [ ");
        QTextStream::operator<<(*(QTextStream **)pQVar6,local_12c);
        pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
        QDebug::operator<<(pQVar6," ]");
        goto LAB_00042982;
      }
      local_94 = 1;
      local_90 = 0xe6a;
      local_8c = (byte *)0x4a41a;
      local_88 = "void bt_dump_GattCbkEvent_GATT_SERVICE_IND(spbt::BLEGattService*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0xe6a);
      QDebug::operator<<(pQVar6,"gattSingleService.datastruct ptr is NULL.So break.");
LAB_000429ee:
      pQVar6 = pQVar5;
LAB_00042984:
      QDebug::~QDebug(pQVar6);
    }
    local_94 = 1;
    local_90 = 0xd9;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"BTGattCBK");
    QDebug::operator<<(pQVar6,4);
    break;
  case 5:
    local_12c = (byte *)*param_4;
    __src = (char *)param_4[5];
    uVar10 = param_4[4];
    __n = (allocator *)(uint)(ushort)uVar10;
    local_11c = param_4[1];
    local_124 = (char *)(uint)(ushort)param_4[2];
    local_120 = (char *)param_4[3];
    if (((*__src == -0x55) && (__src[1] == -0x33)) && (__src[2] == '\x13')) {
      local_94 = 1;
      local_90 = 0xe0;
      local_8c = (byte *)0x4a41a;
      local_88 =
      "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      QDebug::operator<<(pQVar6,"new data head start");
      QDebug::~QDebug(pQVar5);
      datalen = (allocator *)(uint)*(ushort *)(__src + 3);
      local_94 = 1;
      local_90 = 0xe2;
      local_8c = (byte *)0x4a41a;
      local_88 =
      "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"recv data datalen");
      QDebug::operator<<(pQVar6,(uint)datalen);
      QDebug::~QDebug(pQVar5);
      currentbuf_offset = (allocator *)0x0;
      uVar7 = *(uint *)(__src + 5);
      filelen = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
      local_94 = 1;
      local_90 = 0xe5;
      local_8c = (byte *)0x4a41a;
      local_88 =
      "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"recv data filelen");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,filelen);
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"sound_idx:");
      QDebug::operator<<(pQVar6,(uint)(byte)__src[9]);
      QDebug::~QDebug(pQVar5);
      cVar2 = __src[9];
      local_130 = soundfilename;
      sprintf(soundfilename,"/media/flash/userdata/%04d.mp3",(uint)(byte)(cVar2 + 100));
      local_94 = 1;
      local_90 = 0xe9;
      local_8c = (byte *)0x4a41a;
      local_88 =
      "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
      pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"recv data sound_idx");
      QDebug::operator<<(pQVar6,(uint)(byte)(cVar2 + 100));
      QDebug::~QDebug(pQVar5);
    }
    paVar15 = __n + (int)currentbuf_offset;
    g_gattId = local_12c;
    if (paVar15 < (allocator *)0x19000) {
      local_130 = rx_buf;
      memcpy(rx_buf + (int)currentbuf_offset,__src,(size_t)__n);
      local_128 = (allocator *)&local_94;
      currentbuf_offset = paVar15;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)pQVar5,__n);
      for (iVar8 = 0; iVar8 < (int)__n; iVar8 = iVar8 + 1) {
        *(char *)(local_100[0] + iVar8) = __src[iVar8];
      }
      if ((datalen <= currentbuf_offset) && ((__src + (int)__n)[-1] == -0x31)) {
        local_94 = 1;
        local_90 = 0xfb;
        local_8c = (byte *)0x4a41a;
        local_88 =
        "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
        local_84 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        QDebug::operator<<(pQVar6,"recv data finished");
        QDebug::~QDebug((QDebug *)&local_114);
        uVar7 = checkBleSum((uchar *)(local_130 + 2),(int)(datalen + 3));
        local_94 = 1;
        local_90 = 0xfd;
        local_8c = (byte *)0x4a41a;
        local_88 =
        "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
        local_84 = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"cal sum ");
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,uVar7);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"recv sum ");
        local_128 = __n + -2;
        QDebug::operator<<(pQVar6,(uint)(byte)__src[(int)local_128]);
        QDebug::~QDebug((QDebug *)&local_114);
        bVar1 = __src[(int)local_128];
        if (bVar1 == uVar7) {
          local_90 = 0x101;
          local_94 = 1;
          local_8c = (byte *)0x4a41a;
          local_88 =
          "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
          local_84 = "default";
          QMessageLogger::debug();
          pQVar6 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
          QDebug::operator<<(pQVar6,"sum !=");
          QDebug::~QDebug((QDebug *)&local_114);
          local_128 = (allocator *)soundfilename;
          write_buf_to_file(soundfilename,(uchar *)(local_130 + 10),filelen);
        }
        BlueToothModule::SendBleSoundEffectCrcCheck
                  (*(BlueToothModule **)(this + 0x18),(uint)(bVar1 != uVar7));
      }
      uVar11 = *(undefined4 *)(this + 0x18);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_94,(vector *)pQVar5);
      BlueToothModule::SendBytesBleSoundEffectOneFrame
                (uVar11,__n,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_94);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_94);
      local_94 = 1;
      local_90 = 0xe90;
      local_8c = (byte *)0x4a41a;
      local_88 = "int bt_dump_GattCbkEvent_GATT_DATA_IND(spbt::BLEData*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDevice gattId is ");
      QDebug::operator<<(pQVar5,(uint)local_12c);
      QDebug::~QDebug((QDebug *)&local_114);
      local_94 = 1;
      local_90 = 0xe91;
      local_8c = (byte *)0x4a41a;
      local_88 = "int bt_dump_GattCbkEvent_GATT_DATA_IND(spbt::BLEData*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDevice connectId is ");
      QDebug::operator<<(pQVar5,local_11c);
      QDebug::~QDebug((QDebug *)&local_114);
      local_94 = 1;
      local_90 = 0xe92;
      local_8c = (byte *)0x4a41a;
      local_88 = "int bt_dump_GattCbkEvent_GATT_DATA_IND(spbt::BLEData*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDevice handle is ");
      QDebug::operator<<(pQVar5,(ushort)local_124);
      QDebug::~QDebug((QDebug *)&local_114);
      local_94 = 1;
      local_90 = 0xe93;
      local_8c = (byte *)0x4a41a;
      local_88 = "int bt_dump_GattCbkEvent_GATT_DATA_IND(spbt::BLEData*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDevice datatype is ");
      QDebug::operator<<(pQVar5,(int)local_120);
      QDebug::~QDebug((QDebug *)&local_114);
      local_94 = 1;
      local_90 = 0xe94;
      local_8c = (byte *)0x4a41a;
      local_88 = "int bt_dump_GattCbkEvent_GATT_DATA_IND(spbt::BLEData*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"gattDevice datalen is ");
      QDebug::operator<<(pQVar5,(ushort)uVar10);
      QDebug::~QDebug((QDebug *)&local_114);
      local_94 = 1;
      local_90 = 0x11a;
      local_8c = (byte *)0x4a41a;
      local_88 =
      "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
      local_84 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"currentbuf_offset");
      QDebug::operator<<(pQVar5,(uint)currentbuf_offset);
      QDebug::~QDebug((QDebug *)&local_114);
      if ((__n < (allocator *)0x5) && (*__src == -1)) {
        cVar2 = __src[1];
        if (cVar2 == -0x12) {
          local_94 = 1;
          local_90 = 0x135;
          local_8c = (byte *)0x4a41a;
          local_88 =
          "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
          local_84 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x135);
          QDebug::operator<<(pQVar5,"SendTestBleResponseDataCmd");
          QDebug::~QDebug((QDebug *)&local_114);
          BlueToothModule::SendTestBleResponseDataCmd(*(BlueToothModule **)(this + 0x18),0);
        }
        else if (cVar2 == -0x23) {
          BlueToothModule::btSetDisconnectAndDenyA2dp(*(BlueToothModule **)(this + 0x18));
        }
        else if (cVar2 == -0x34) {
          BlueToothModule::btClearIMDenyConnection(*(BlueToothModule **)(this + 0x18));
        }
        else if (cVar2 == -0x45) {
          local_94 = 1;
          local_90 = 0x140;
          local_8c = (byte *)0x4a41a;
          local_88 =
          "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
          local_84 = "default";
          QMessageLogger::debug();
          pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&local_114,"[QT]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BlueToothModuleImpl]");
          pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"play sound index");
          QDebug::operator<<(pQVar5,(uint)(byte)__src[2]);
          QDebug::~QDebug((QDebug *)&local_114);
          BlueToothModule::PlaySoundEffects(*(BlueToothModule **)(this + 0x18),(uint)(byte)__src[2])
          ;
        }
        else if (cVar2 == -0x56) {
          BlueToothModule::SendMcuTOSocNotice(*(BlueToothModule **)(this + 0x18));
        }
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_100);
      return;
    }
    local_94 = 1;
    local_90 = 0xee;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar6,"recv data too long");
    break;
  default:
    local_94 = 1;
    local_90 = 0x159;
    local_8c = (byte *)0x4a41a;
    local_88 =
    "virtual void btServiceGattCbk::BTGattCBK(spbt::BTAddr*, spbt::BTGattEventType, void*)";
    local_84 = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar5,"[QT]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[Error]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"[BlueToothModuleImpl]");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"line:");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,0x159);
    QDebug::operator<<(pQVar6,"unknown eEvent");
    break;
  case 8:
    memcpy(pQVar5,param_4,0x6c);
    QByteArray::QByteArray((QByteArray *)&local_118,param_1,6);
    memcpy(&local_94,pQVar5,0x6c);
    uVar11 = *(undefined4 *)(this + 0x18);
    local_114 = local_118;
    QtPrivate::RefCount::ref(local_118);
    memcpy(&local_198,&local_8c,100);
    BlueToothModule::BleGattRemoteDeviceInfoEventComing
              (uVar11,(QByteArray *)&local_114,local_94,local_90);
    QByteArray::~QByteArray((QByteArray *)&local_114);
    QByteArray::~QByteArray((QByteArray *)&local_118);
    return;
  }
  QDebug::~QDebug(pQVar5);
  return;
}

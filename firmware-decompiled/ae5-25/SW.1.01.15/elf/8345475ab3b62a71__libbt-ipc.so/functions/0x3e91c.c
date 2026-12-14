// 功能：LE 特征值发现指示：把服务/特征参数整理为嵌套 GATT 数据库元素结构，经 mBTGattCbk 事件类型 4 上报 EVENT_GATT_SERVICE_IND。
// 名称：AT_INDICATE_LE_CHARACTERISTIC
// 地址：0x3e91c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_LE_CHARACTERISTIC(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined4 **ppuVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 local_a0;
  undefined4 ***local_98;
  undefined4 **local_90;
  undefined4 local_8c;
  undefined2 local_88;
  undefined1 local_86;
  undefined4 local_85;
  undefined4 local_81;
  undefined4 local_7d;
  undefined4 local_79;
  undefined4 local_74;
  ushort local_70;
  undefined2 local_6e;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 ***local_64;
  undefined2 local_60;
  undefined1 local_5e;
  undefined4 local_5d;
  undefined4 local_59;
  undefined4 local_55;
  undefined4 local_51;
  undefined4 local_4c;
  short local_48;
  undefined2 local_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 **local_3c;
  undefined2 local_38;
  undefined1 local_36;
  undefined4 local_35;
  undefined4 local_31;
  undefined4 local_2d;
  undefined4 local_29;
  undefined4 local_24;
  short local_20;
  undefined2 local_1e;
  undefined4 local_1c;

  sVar1 = *(short *)(param_2 + 2);
  local_90 = &local_68;
  local_8c = 0;
  if (sVar1 == 0) {
    local_90 = (undefined4 **)0x0;
  }
  local_70 = *(ushort *)(param_1 + 2);
  uVar5 = (uint)local_70;
  local_86 = (undefined1)*(undefined2 *)(param_1 + 6);
  local_88 = 0;
  local_6c = 0;
  local_6e = 0;
  if (*(short *)(param_1 + 8) == 0) {
    local_85 = *(undefined4 *)(param_1 + 10);
    local_74 = 0x10;
    local_81 = *(undefined4 *)(param_1 + 0xe);
    local_7d = *(undefined4 *)(param_1 + 0x12);
    local_79 = *(undefined4 *)(param_1 + 0x16);
  }
  else {
    local_85 = CONCAT22(local_85._2_2_,*(short *)(param_1 + 8));
    local_74 = 2;
  }
  if (sVar1 == 0) {
    local_64 = &local_90;
    if (uVar5 == 0) {
      local_64 = (undefined4 ***)0x0;
    }
    sVar3 = *(short *)(param_3 + 2);
    local_68 = (undefined4 *)0x0;
    if (sVar3 == 0) {
      local_3c = (undefined4 **)0x0;
      goto LAB_0003e9e2;
    }
  }
  else {
    sVar3 = *(short *)(param_3 + 2);
    local_64 = &local_90;
    local_68 = &local_40;
    if (sVar3 == 0) {
      local_68 = (undefined4 *)0x0;
    }
    local_5e = (undefined1)*(undefined2 *)(param_2 + 6);
    local_60 = 0;
    local_44 = 0;
    local_46 = 0;
    if (*(short *)(param_2 + 8) == 0) {
      local_5d = *(undefined4 *)(param_2 + 10);
      local_4c = 0x10;
      local_59 = *(undefined4 *)(param_2 + 0xe);
      local_55 = *(undefined4 *)(param_2 + 0x12);
      local_51 = *(undefined4 *)(param_2 + 0x16);
    }
    else {
      local_5d = CONCAT22(local_5d._2_2_,*(short *)(param_2 + 8));
      local_4c = 2;
    }
    local_48 = sVar1;
    if (sVar3 == 0) {
      local_3c = &local_68;
      goto LAB_0003e9e2;
    }
  }
  local_36 = (undefined1)*(undefined2 *)(param_3 + 6);
  local_3c = &local_68;
  local_38 = 0;
  local_1c = 0;
  local_1e = 0;
  local_20 = sVar3;
  if (*(short *)(param_3 + 8) == 0) {
    local_35 = *(undefined4 *)(param_3 + 10);
    local_24 = 0x10;
    local_31 = *(undefined4 *)(param_3 + 0xe);
    local_2d = *(undefined4 *)(param_3 + 0x12);
    local_29 = *(undefined4 *)(param_3 + 0x16);
  }
  else {
    local_35 = CONCAT22(local_35._2_2_,*(short *)(param_3 + 8));
    local_24 = 2;
  }
LAB_0003e9e2:
  local_40 = 0;
  local_98 = &local_90;
  local_a0 = 0xf00000003;
  bw_debug(0,"currentService 0x%x,&BLEDbCharacElement1 0x%x currentService->valueHandle 0x%x",
           local_98,local_98,uVar5);
  ppuVar2 = local_90;
  if (local_90 != (undefined4 **)0x0) {
    uVar5 = (uint)*(ushort *)(local_90 + 8);
    bw_debug(0,"currentService 0x%x,&BLEDbCharacElement2 0x%x currentService->valueHandle 0x%x",
             local_90,&local_68,uVar5);
  }
  puVar4 = *ppuVar2;
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = (uint)*(ushort *)(puVar4 + 8);
    bw_debug(0,"currentService 0x%x,&BLEDbCharacElement3 0x%x currentService->valueHandle 0x%x",
             puVar4,&local_40,uVar5);
  }
  if ((mBTGattCbk == (int *)0x0) || (*mBTGattCbk == 0)) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_LE_CHARACTERISTIC",0,uVar5);
    return;
  }
  bw_debug("[IF]\t","CB: %s->%s:%s","mBTGattCbk","hGattCbk","EVENT_GATT_SERVICE_IND");
  (*(code *)*mBTGattCbk)(&DAT_000fc6d4,4,&local_a0);
  return;
}

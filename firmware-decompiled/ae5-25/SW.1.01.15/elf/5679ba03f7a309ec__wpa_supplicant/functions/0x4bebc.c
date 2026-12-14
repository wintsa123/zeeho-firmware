// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_0004a074、FUN_0004b7e8、FUN_000cd460、FUN_0004b370，使用字符串 "P2P: No pending group interface"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004bebc
// 地址：0x4bebc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0004bebc(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(char *)((int)param_1 + 0xad6) == '\0') {
    FUN_000204c8(5,"P2P: No pending group interface");
    iVar1 = FUN_0004a074(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    iVar1 = FUN_0004b7e8(param_1,uVar3);
    if (iVar1 < 0) {
      return 0;
    }
  }
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = 0;
  iStack_24 = (int)param_1 + 0xad6;
  local_20 = 0;
  local_30 = *(int *)(param_1[0x33] + 0x20);
  local_2c = *(undefined4 *)param_1[0x6a];
  if ((((local_30 == 0) && ((int *)param_1[4] != param_1)) && (param_1[0x2b1] != 0)) &&
     ((param_1[0xb8] & 0x20000000U) != 0)) {
    local_30 = *(int *)(((int *)param_1[4])[0x33] + 0x20);
  }
  local_28 = *(undefined4 *)(param_1[0x33] + 0x48);
  uStack_1c = uStack_34;
  iVar1 = FUN_000cd460(*param_1,&local_38,param_1);
  if (iVar1 == 0) {
    FUN_000204c8(5,"P2P: Failed to create new wpa_supplicant interface");
    return 0;
  }
  *(undefined1 *)((int)param_1 + 0xad6) = 0;
  if (param_2 == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
  *(undefined4 *)(iVar1 + 0xb4c) = uVar3;
  iVar4 = *param_1;
  *(int *)(iVar4 + 0x68) = iVar1;
  *(byte *)(iVar4 + 0xb4) = *(byte *)(iVar4 + 0xb4) & 0xef;
  FUN_0004b370(*(undefined4 *)(iVar1 + 0xcc),param_1[0x33]);
  if (*(int *)(param_1[0x33] + 0x344) == 0) {
    return iVar1;
  }
  pcVar5 = *(code **)(*(int *)(iVar1 + 0x1a8) + 0x1dc);
  if ((pcVar5 == (code *)0x0) ||
     (iVar4 = (*pcVar5)(*(undefined4 *)(iVar1 + 0x128),param_1 + 0x2b4), iVar4 < 0)) {
    pcVar2 = "Failed to set random MAC address";
  }
  else {
    iVar4 = FUN_000ca45c(iVar1);
    if (-1 < iVar4) {
      FUN_000204c8(2,"P2P: Using random MAC address %02x:%02x:%02x:%02x:%02x:%02x for the group",
                   (char)param_1[0x2b4],*(undefined1 *)((int)param_1 + 0xad1),
                   *(undefined1 *)((int)param_1 + 0xad2),*(undefined1 *)((int)param_1 + 0xad3),
                   (char)param_1[0x2b5],*(undefined1 *)((int)param_1 + 0xad5));
      return iVar1;
    }
    pcVar2 = "Could not update MAC address information";
  }
  FUN_00020a34(iVar1,3,pcVar2);
  FUN_000cb1e8(*param_1,iVar1,0);
  return 0;
}

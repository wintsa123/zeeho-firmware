// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0005bba0、FUN_000337a0、FUN_0006a2d8、FUN_00033de6，使用字符串 "DPP: TESTING - no Transaction ID"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_0006a5ca
// 地址：0x6a5ca
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a5ca(int param_1,undefined1 *param_2,undefined4 param_3,byte param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  char *__s;
  undefined1 *puVar5;

  sVar2 = strlen(*(char **)(*(int *)(param_1 + 8) + 0x4fc));
  iVar3 = FUN_0005bba0(6,sVar2 + 0x13);
  if (iVar3 == 0) {
    return;
  }
  if (DAT_000d02f4 == 0x3e) {
    FUN_000337a0(3,"DPP: TESTING - no Transaction ID");
  }
  else {
    if (DAT_000d02f4 == 0x4d) {
      FUN_000337a0(3,"DPP: TESTING - invalid Transaction ID");
      param_4 = param_4 ^ 1;
    }
    FUN_0006a2d8(iVar3,0x1016);
    FUN_0006a2d8(iVar3,1);
    pbVar4 = (byte *)FUN_00033de6(iVar3,1);
    *pbVar4 = param_4;
  }
  if (DAT_000d02f4 == 0x3f) {
    FUN_000337a0(3,"DPP: TESTING - no Status");
  }
  else {
    if (DAT_000d02f4 == 0x4e) {
      FUN_000337a0(3,"DPP: TESTING - invalid Status");
      param_5 = 0xfe;
    }
    FUN_0006a2d8(iVar3,0x1000);
    FUN_0006a2d8(iVar3,1);
    puVar5 = (undefined1 *)FUN_00033de6(iVar3,1);
    *puVar5 = (char)param_5;
  }
  if (DAT_000d02f4 == 0x40) {
    FUN_000337a0(3,"DPP: TESTING - no Connector");
  }
  else if (param_5 == 0) {
    if (DAT_000d02f4 == 0x4f) {
      FUN_000337a0(3,"DPP: TESTING - invalid Connector");
      __s = (char *)FUN_000658ba(*(undefined4 *)(*(int *)(param_1 + 8) + 0x4fc));
      if (__s == (char *)0x0) goto LAB_0006a716;
      FUN_0006a2d8(iVar3,0x100d);
      sVar2 = strlen(__s);
      FUN_0006a2d8(iVar3,sVar2 & 0xffff);
      FUN_0006a2b6(iVar3,__s);
      free(__s);
    }
    else {
      FUN_0006a2d8(iVar3,0x100d);
      sVar2 = strlen(*(char **)(*(int *)(param_1 + 8) + 0x4fc));
      FUN_0006a2d8(iVar3,sVar2 & 0xffff);
      FUN_0006a2b6(iVar3,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4fc));
    }
  }
  iVar1 = DAT_000d01c4;
  if (DAT_000d02f4 == 0x5d) {
    FUN_000337a0(3,"DPP: TESTING - no Protocol Version");
  }
  else if (1 < DAT_000d01c4) {
    FUN_0006a2d8(iVar3,0x1019);
    FUN_0006a2d8(iVar3,1);
    puVar5 = (undefined1 *)FUN_00033de6(iVar3,1);
    *puVar5 = (char)iVar1;
  }
  FUN_000337a0(2,"DPP: Send Peer Discovery Response to %02x:%02x:%02x:%02x:%02x:%02x status=%d",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_5);
  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
               "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d status=%d",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,6,param_5);
  FUN_00023998(param_1,param_3,0,param_2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 4));
LAB_0006a716:
  FUN_00033dac(iVar3);
  return;
}

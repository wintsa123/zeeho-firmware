// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001eb52、FUN_00044ac8、FUN_000435b6、FUN_00024f7a、FUN_00020a34，使用字符串 "Connector"，并访问全局量 DAT_000ff335，根据条件分支处理。
// 名称：FUN_0003b340
// 地址：0x3b340
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b340(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  void *__dest;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_58 [2];
  undefined1 auStack_50 [20];
  uint local_3c;

  if (((-1 < *(int *)(param_2 + 0x90) << 8) || (param_3 == 0)) ||
     ((iVar2 = FUN_0001eb52(param_3,0x30), iVar2 != 0 &&
      (iVar2 = FUN_00044ac8(iVar2,*(byte *)(iVar2 + 1) + 2,auStack_50),
      (local_3c & 0x800000) == 0 && iVar2 == 0)))) {
    return 0;
  }
  puVar6 = (undefined4 *)(param_3 + 0x20);
  iVar2 = FUN_000435b6(*(undefined4 *)(param_1 + 0x1b0),puVar6,param_2);
  if (iVar2 != 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x36c) == 0) {
    pcVar5 = "Connector";
  }
  else if (*(int *)(param_2 + 0x370) == 0) {
    pcVar5 = "netAccessKey";
  }
  else {
    if (*(int *)(param_2 + 0x37c) != 0) {
      FUN_00024f7a(local_58);
      if ((*(int *)(param_2 + 0x378) != 0) && (*(int *)(param_2 + 0x378) < local_58[0])) {
        FUN_00020a34(param_1,3,"DPP-MISSING-CONNECTOR netAccessKey expired");
        return 0xffffffff;
      }
      FUN_000204c8(2,
                   "DPP: Starting network introduction protocol to derive PMKSA for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,*(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
                   *(undefined1 *)(param_3 + 0x22),*(undefined1 *)(param_3 + 0x23),
                   *(undefined1 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x25));
      sVar3 = strlen(*(char **)(param_2 + 0x36c));
      iVar2 = FUN_0002be8c(5,sVar3 + 0xe);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      FUN_00039dc4(iVar2,0x1016);
      FUN_00039dc4(iVar2,1);
      puVar4 = (undefined1 *)FUN_00020f7a(iVar2,1);
      *puVar4 = 1;
      FUN_00039dc4(iVar2,0x100d);
      sVar3 = strlen(*(char **)(param_2 + 0x36c));
      FUN_00039dc4(iVar2,sVar3 & 0xffff);
      pcVar5 = *(char **)(param_2 + 0x36c);
      sVar3 = strlen(pcVar5);
      __dest = (void *)FUN_00020f7a(iVar2,sVar3);
      memcpy(__dest,pcVar5,sVar3);
      FUN_00039dc4(iVar2,0x1019);
      FUN_00039dc4(iVar2,1);
      puVar4 = (undefined1 *)FUN_00020f7a(iVar2,1);
      *puVar4 = 2;
      uVar7 = *(uint *)(param_1 + 0x324);
      FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
                   *(undefined1 *)(param_3 + 0x22),*(undefined1 *)(param_3 + 0x23),
                   *(undefined1 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x25),
                   *(undefined4 *)(param_3 + 0x50),5);
      if (1999 < uVar7) {
        uVar7 = 2000;
      }
      FUN_000c7970(param_1,*(undefined4 *)(param_3 + 0x50),puVar6,param_1 + 0x44,&DAT_000ff335,
                   *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4),uVar7,0x39099,0);
      FUN_00020f40(iVar2);
      *(undefined4 *)(param_1 + 0xfbc) = *puVar6;
      uVar1 = *(undefined2 *)(param_3 + 0x24);
      *(int *)(param_1 + 0xfc4) = param_2;
      *(undefined2 *)(param_1 + 0xfc0) = uVar1;
      return 1;
    }
    pcVar5 = "C-sign-key";
  }
  FUN_00020a34(param_1,3,"DPP-MISSING-CONNECTOR missing %s",pcVar5);
  return 0xffffffff;
}

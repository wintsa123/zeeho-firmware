// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0002be8c、FUN_000a0ed0、FUN_00020f7a、memcpy，使用字符串 "DPP: Send Peer Discovery Response to %02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a10ba
// 地址：0xa10ba
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a10ba(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4,int param_5)

{
  size_t sVar1;
  int iVar2;
  undefined1 *puVar3;
  void *__dest;
  char *__s;

  sVar1 = strlen(*(char **)(*(int *)(param_1 + 8) + 0x5c4));
  iVar2 = FUN_0002be8c(6,sVar1 + 0x13);
  if (iVar2 == 0) {
    return;
  }
  FUN_000a0ed0(iVar2,0x1016);
  FUN_000a0ed0(iVar2,1);
  puVar3 = (undefined1 *)FUN_00020f7a(iVar2,1);
  *puVar3 = param_4;
  FUN_000a0ed0(iVar2,0x1000);
  FUN_000a0ed0(iVar2,1);
  puVar3 = (undefined1 *)FUN_00020f7a(iVar2,1);
  *puVar3 = (char)param_5;
  if (param_5 == 0) {
    FUN_000a0ed0(iVar2,0x100d);
    sVar1 = strlen(*(char **)(*(int *)(param_1 + 8) + 0x5c4));
    FUN_000a0ed0(iVar2,sVar1 & 0xffff);
    __s = *(char **)(*(int *)(param_1 + 8) + 0x5c4);
    sVar1 = strlen(__s);
    __dest = (void *)FUN_00020f7a(iVar2,sVar1);
    memcpy(__dest,__s,sVar1);
  }
  FUN_000a0ed0(iVar2,0x1019);
  FUN_000a0ed0(iVar2,1);
  puVar3 = (undefined1 *)FUN_00020f7a(iVar2,1);
  *puVar3 = 2;
  FUN_000204c8(2,"DPP: Send Peer Discovery Response to %02x:%02x:%02x:%02x:%02x:%02x status=%d",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_5);
  FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
               "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d status=%d",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,6,param_5);
  FUN_0009179c(param_1,param_3,0,param_2,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
  FUN_00020f40(iVar2);
  return;
}

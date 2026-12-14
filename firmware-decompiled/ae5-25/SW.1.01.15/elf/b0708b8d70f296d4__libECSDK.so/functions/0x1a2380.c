// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2330、strlen、FUN_001af80c、time、FUN_001a9198，使用字符串 "Hostname in DNS cache was stale, zapped "，并访问全局量 DAT_002cfdf0，根据条件分支处理。
// 名称：FUN_001a2380
// 地址：0x1a2380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a2380(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_124;
  char acStack_120 [264];

  FUN_001a2330(param_2,param_3,acStack_120);
  sVar1 = strlen(acStack_120);
  iVar4 = sVar1 + 1;
  iVar2 = FUN_001af80c(*(undefined4 *)(param_1 + 0x70),acStack_120,iVar4);
  if (iVar2 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xa88) << 0x1d)) {
      return 0;
    }
    FUN_001a2330(&DAT_002cfdf0,param_3,acStack_120);
    sVar1 = strlen(acStack_120);
    iVar4 = sVar1 + 1;
    iVar2 = FUN_001af80c(*(undefined4 *)(param_1 + 0x70),acStack_120,iVar4);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x8bc) != -1) {
    time(&local_124);
    iVar3 = *(int *)(param_1 + 0x8bc);
    if ((*(int *)(iVar2 + 4) != 0) &&
       (local_124 = local_124 - *(int *)(iVar2 + 4), iVar3 <= local_124)) {
      iVar2 = 0;
      FUN_001a9198(param_1,"Hostname in DNS cache was stale, zapped\n",local_124,iVar3,iVar3);
      FUN_001af7b8(*(undefined4 *)(param_1 + 0x70),acStack_120,iVar4);
    }
  }
  return iVar2;
}

// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c5d38、strchr、strlen、strncmp、FUN_000c5a80，使用字符串 "simple"，并访问全局量 DAT_0014aff0，根据条件分支处理。
// 名称：FUN_000c5d70
// 地址：0xc5d70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5d70(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  size_t __n;
  int iVar2;

  FUN_000c5d38();
  pcVar1 = strchr(param_3,0x3a);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
    __n = strlen(param_3);
  }
  else {
    __n = (int)pcVar1 - (int)param_3;
    pcVar1 = pcVar1 + 1;
  }
  iVar2 = strncmp(param_3,"simple",__n);
  if (iVar2 == 0) {
    iVar2 = FUN_000c5a80(param_1,pcVar1,param_2);
    *(int *)(param_1 + 0xcd0) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 **)(param_1 + 0xccc) = &DAT_0014aff0;
      FUN_000204c8(2,"bgscan: Initialized module \'%s\' with parameters \'%s\'","simple",pcVar1);
      return 0;
    }
  }
  else {
    FUN_000204c8(5,"bgscan: Could not find module matching the parameter \'%s\'",param_3);
  }
  return 0xffffffff;
}

// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtol、snprintf、strcmp、FUN_00011ea8、builtin_strncpy，使用字符串 "index%d"，并访问全局量 LAB_00011b68_1，根据条件分支处理。
// 名称：FUN_000120a0
// 地址：0x120a0
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000120a0(int param_1,char *param_2,int param_3)

{
  long param3;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char acStackY_10b0 [128];
  char acStack_1028 [4100];

  param3 = strtol(param_2 + 5,(char **)0x0,10);
  snprintf(acStack_1028,0x20,"index%d",param3);
  iVar1 = strcmp(acStack_1028,param_2);
  if (iVar1 == 0) {
    iVar1 = snprintf(acStack_1028,0x1000,"%s/devices/system/cpu/cpu%d/cache/index%d/level",
                     *(char **)(param_1 + 4),*(int *)(param_3 + 4),param3);
    uVar2 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b68_1);
    builtin_strncpy(acStack_1028 + iVar1 + -5,"type",5);
    uVar3 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b64_1);
    builtin_strncpy(acStack_1028 + iVar1 + -5,"size",5);
    iVar1 = FUN_00011ea8(param_1,acStack_1028,&LAB_00011b68_1);
    if (uVar2 < 4 && iVar1 != 0) {
      FUN_00011f40(param_1,0x40,*(undefined4 *)(param_3 + 4),uVar2,uVar3);
      return;
    }
  }
  return;
}

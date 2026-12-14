// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s="，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b6c38
// 地址：0xb6c38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000b6c38(char *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char *param0;
  size_t param1;
  int iVar3;
  int iVar4;

  if (param_4 != 0) {
    iVar4 = param_4;
    uVar1 = snprintf(param_1,param_2 - (int)param_1,"%s=",param_3,param_4);
    if ((-1 < (int)uVar1) && (uVar1 < (uint)(param_2 - (int)param_1))) {
      iVar3 = *(int *)(param_4 + 8);
      param0 = param_1 + uVar1;
      uVar1 = 0;
      while( true ) {
        param1 = param_2 - (int)param0;
        if (*(uint *)(param_4 + 4) <= uVar1) break;
        uVar2 = snprintf(param0,param1,"%02x",(uint)*(byte *)(iVar3 + uVar1));
        if ((int)uVar2 < 0) {
          return param_1;
        }
        if (param1 <= uVar2) {
          return param_1;
        }
        param0 = param0 + uVar2;
        uVar1 = uVar1 + 1;
      }
      uVar1 = snprintf(param0,param1,"\n",*(uint *)(param_4 + 4),iVar4);
      if ((-1 < (int)uVar1) && (uVar1 < param1)) {
        param_1 = param0 + uVar1;
      }
    }
  }
  return param_1;
}

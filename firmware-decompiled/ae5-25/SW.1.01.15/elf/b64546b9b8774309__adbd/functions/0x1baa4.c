// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%d "，并访问全局量 DAT_000e34f0，根据条件分支处理。
// 名称：FUN_0001baa4
// 地址：0x1baa4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001baa4(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *param0;

  if ((undefined4 **)DAT_000e34f0 == &DAT_000e34f0) {
    iVar1 = 0;
  }
  else {
    puVar3 = DAT_000e34f0;
    param0 = param_1;
    do {
      pcVar2 = param0;
      if (-1 < (int)puVar3[2]) {
        iVar1 = snprintf(param0,(int)(param_1 + param_2) - (int)param0,"%d\n",puVar3[2]);
        pcVar2 = param0 + iVar1;
        if (param_1 + param_2 <= pcVar2) break;
      }
      puVar3 = (undefined4 *)*puVar3;
      param0 = pcVar2;
    } while ((undefined4 **)puVar3 != &DAT_000e34f0);
    iVar1 = (int)param0 - (int)param_1;
    param_1 = param0;
  }
  *param_1 = '\0';
  return iVar1;
}

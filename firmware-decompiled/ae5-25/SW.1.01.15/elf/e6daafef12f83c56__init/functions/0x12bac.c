// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、malloc、snprintf，使用字符串 "%s=%s"，并访问全局量 DAT_0002d514，根据条件分支处理。
// 名称：FUN_00012bac
// 地址：0x12bac
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00012bac(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  piVar3 = &DAT_0002d514;
  do {
    if (*piVar3 == 0) {
      sVar1 = strlen(param_1);
      sVar2 = strlen(param_2);
      sVar1 = sVar1 + sVar2 + 2;
      param0 = malloc(sVar1);
      snprintf(param0,sVar1,"%s=%s",param_1,param_2);
      (&DAT_0002d514)[iVar4] = param0;
      return 0;
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 != 0x3f);
  return 1;
}

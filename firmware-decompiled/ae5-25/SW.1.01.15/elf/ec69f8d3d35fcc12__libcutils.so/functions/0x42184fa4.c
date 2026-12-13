// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_42184fa4
// 地址：0x42184fa4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_42184fa4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  char acStackY_a0 [128];

  FUN_42184f68(param_1,param_3,param_3,param_4,param_1,param_2);
  pcVar2 = *(char **)(param_2 + 0xc);
  sVar1 = strlen(pcVar2);
  pcVar3 = acStackY_a0 + 0x87;
  FUN_42184ed4(param_1,pcVar2,sVar1);
  FUN_42184ed4(param_1,pcVar3,1);
  pcVar2 = *(char **)(param_2 + 0x10);
  if (*pcVar2 == '\0') {
    FUN_42184ed4(param_1,pcVar3,1);
    FUN_42184ed4(param_1,pcVar3,1);
    for (piVar4 = *(int **)(param_2 + 4); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_42184fa4(param_1,piVar4,param_3 + 4);
    }
    FUN_42184f68(param_1,param_3);
    sVar1 = 1;
    pcVar2 = pcVar3;
  }
  else {
    sVar1 = strlen(pcVar2);
  }
  FUN_42184ed4(param_1,pcVar2,sVar1);
  FUN_42184ed4(param_1,pcVar3,1);
  return;
}

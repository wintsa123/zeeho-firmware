// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_000e2c4c
// 地址：0xe2c4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000e2c4c(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = (char *)0x0;
  cVar1 = *param_2;
  pcVar2 = param_2;
  while (cVar1 != '\0') {
    pcVar4 = pcVar2 + (1 - (int)param_2);
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  iVar3 = 0;
  pcVar2 = param_1;
  if (param_3 != 0) {
    do {
      if (*pcVar2 == '\0') {
        if (pcVar4 < (char *)(param_3 - iVar3)) {
          FUN_000e2a1c(pcVar2,param_2,pcVar4 + 1);
        }
        else {
          FUN_000e2a1c(pcVar2,param_2,(char *)(param_3 - iVar3) + -1);
          param_1[param_3 + -1] = '\0';
        }
        return pcVar4 + iVar3;
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (param_3 != iVar3);
  }
  return pcVar4 + param_3;
}

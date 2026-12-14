// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f860，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fa90
// 地址：0x1fa90
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fa90(char *param_1,char *param_2,int param_3)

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
          FUN_0001f860(pcVar2,param_2,pcVar4 + 1);
        }
        else {
          FUN_0001f860(pcVar2,param_2,(char *)(param_3 - iVar3) + -1);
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

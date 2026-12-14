// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlBufContent、xmlBufUse，操作全局量 LAB_0005bbc0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005bb3c
// 地址：0x5bb3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0005bb3c(int *param_1,undefined4 *param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar5 = param_1[3];
  pcVar4 = (char *)(param_1[4] - iVar5);
  if ((int)pcVar4 < 0) {
    return -1;
  }
  if ((int)pcVar4 < (int)*param_2) {
    pcVar4 = (char *)*param_2;
  }
  if (*param_1 == 0) {
    iVar1 = param_1[6];
  }
  else {
    iVar5 = xmlBufContent(*(undefined4 *)(*param_1 + 0x10));
    iVar1 = xmlBufUse(*(undefined4 *)(*param_1 + 0x10));
  }
  if ((int)pcVar4 < iVar1) {
    do {
      while (((((int)(pcVar4 + 4) < iVar1 && (pcVar4[iVar5] == '<')) &&
              (pcVar3 = pcVar4 + iVar5 + 1, pcVar4[iVar5 + 1] == '!')) &&
             ((pcVar4[iVar5 + 2] == '-' && (pcVar4[iVar5 + 3] == '-'))))) {
        while( true ) {
          if ((char *)(iVar1 + iVar5 + -3) == pcVar3) {
            return -1;
          }
          pcVar2 = pcVar3 + 1;
          pcVar4 = pcVar2 + -iVar5 + 1;
          if (((*pcVar2 == '-') && (pcVar3[2] == '-')) && (pcVar3[3] == '>')) break;
          pcVar3 = pcVar2;
          if (iVar1 <= (int)pcVar4) goto LAB_0005bbc0;
        }
        pcVar4 = pcVar3 + -iVar5 + 4;
        if (iVar1 <= (int)pcVar4) goto LAB_0005bbc0;
      }
      pcVar3 = param_3;
      do {
        pcVar2 = pcVar3 + 1;
        if (*pcVar3 == pcVar4[iVar5]) {
          iVar5 = param_1[4];
          iVar1 = param_1[3];
          *param_2 = 0;
          return (int)pcVar4 - (iVar5 - iVar1);
        }
        pcVar3 = pcVar2;
      } while (pcVar2 != param_3 + param_4);
      pcVar4 = pcVar4 + 1;
    } while ((int)pcVar4 < iVar1);
  }
LAB_0005bbc0:
  *param_2 = pcVar4;
  return -1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0000d58a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000d56a
// 地址：0xd56a
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_0000d56a(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_3 == 0) {
    pcVar3 = param_2;
LAB_0000d58a:
    do {
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
  }
  else {
    pcVar2 = param_1;
    pcVar3 = param_2;
    do {
      if (pcVar2 == param_1 + param_3 + -1) {
        *pcVar2 = '\0';
        goto LAB_0000d58a;
      }
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
  }
  return pcVar4 + (-1 - (int)param_2);
}

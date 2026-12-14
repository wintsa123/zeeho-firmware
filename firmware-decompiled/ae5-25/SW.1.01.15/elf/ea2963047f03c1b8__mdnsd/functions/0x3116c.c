// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003116c
// 地址：0x3116c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_0003116c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;

  iVar1 = FUN_000310a8(param_1,param_1 + 0x100,param_3,param_4,param_4);
  iVar4 = param_1 + iVar1 + -1;
  pcVar5 = (char *)(iVar4 + 0x40);
  pcVar2 = (char *)(iVar1 + param_1);
  if ((char *)(param_1 + 0xff) <= pcVar5) {
    pcVar5 = (char *)(param_1 + 0xff);
  }
  while( true ) {
    pcVar3 = pcVar2 + 1;
    if ((*param_2 == '\0') || (pcVar5 <= pcVar2)) break;
    *pcVar2 = *param_2;
    pcVar2 = pcVar3;
    param_2 = param_2 + 1;
  }
  *(char *)(param_1 + iVar1 + -1) = ((char)pcVar2 - (char)iVar4) + -1;
  *pcVar2 = '\0';
  if (*param_2 != '\0') {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}

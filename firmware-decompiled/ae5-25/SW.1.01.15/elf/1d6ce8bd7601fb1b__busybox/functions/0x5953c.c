// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80、DAT_000d9628，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005953c
// 地址：0x5953c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005953c(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = DAT_000d9a80;
  pcVar3 = *(char **)(DAT_000d9a80 + 0x10);
  pcVar2 = param_1;
  pcVar4 = pcVar3;
  while( true ) {
    if ((*pcVar2 == '\0') ||
       ((int)(param_1 + (int)&DAT_000d9628 + (-(int)(pcVar2 + 1) - (int)pcVar3)) < 0)) break;
    *pcVar4 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  *(char **)(iVar1 + 0x10) = pcVar4;
  return;
}

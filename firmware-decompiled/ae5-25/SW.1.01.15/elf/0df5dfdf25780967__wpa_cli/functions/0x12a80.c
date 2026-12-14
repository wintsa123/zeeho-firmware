// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、strlen、strncasecmp，操作全局量 DAT_0001efd0、DAT_0001efdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012a80
// 地址：0x12a80
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

uint FUN_00012a80(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t __n;
  int iVar4;

  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
    __n = strlen(param_2);
  }
  else {
    __n = (int)pcVar1 - (int)param_2;
  }
  iVar4 = 0;
  while( true ) {
    pcVar1 = (char *)(&DAT_0001efd0)[iVar4 * 5];
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    iVar2 = strncasecmp(param_2,pcVar1,__n);
    if ((iVar2 == 0) && (sVar3 = strlen(pcVar1), sVar3 == __n)) break;
    iVar4 = iVar4 + 1;
  }
  return (&DAT_0001efdc)[iVar4 * 5] & 1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ns_samename，操作全局量 LAB_000174dc、LAB_0001750a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000174d0
// 地址：0x174d0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int FUN_000174d0(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;

  if (*param_1 == '\0') {
    return 0;
  }
  pcVar4 = param_1;
LAB_000174dc:
  if ((param_2 != (char *)0x0) && (iVar1 = ns_samename(pcVar4,param_2), iVar1 == 1)) {
    iVar1 = (int)pcVar4 - (int)param_1;
    if (param_1 < pcVar4) {
      iVar1 = iVar1 + -1;
    }
    return iVar1;
  }
  cVar3 = *pcVar4;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == '\\') {
        pcVar2 = pcVar4 + 1;
        if (pcVar4[1] == '\0') goto LAB_0001750a;
      }
      else {
        pcVar2 = pcVar4;
        if (cVar3 == '.') goto LAB_0001750a;
      }
      cVar3 = pcVar2[1];
      pcVar4 = pcVar2 + 1;
      if (cVar3 == '\0') break;
    } while( true );
  }
  goto LAB_00017510;
LAB_0001750a:
  pcVar4 = pcVar4 + 1;
  if (*pcVar4 == '\0') {
LAB_00017510:
    return (int)pcVar4 - (int)param_1;
  }
  goto LAB_000174dc;
}

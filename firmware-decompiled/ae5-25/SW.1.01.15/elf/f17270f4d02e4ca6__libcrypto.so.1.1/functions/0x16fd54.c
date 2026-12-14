// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a5114、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0016fd54
// 地址：0x16fd54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_0016fd54(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;

  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = FUN_000a5114(cVar1,8);
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (*param_1 == '\0') {
    return (char *)0x0;
  }
  sVar3 = strlen(param_1);
  pcVar4 = param_1 + (sVar3 - 1);
  if (param_1 + (sVar3 - 1) == param_1) {
    return param_1;
  }
  do {
    pcVar5 = pcVar4 + -1;
    iVar2 = FUN_000a5114(*pcVar4,8);
    if (iVar2 == 0) {
      if (pcVar4 != param_1) {
        pcVar4[1] = '\0';
      }
      break;
    }
    pcVar4 = pcVar5;
  } while (param_1 != pcVar5);
  if (*param_1 == '\0') {
    return (char *)0x0;
  }
  return param_1;
}

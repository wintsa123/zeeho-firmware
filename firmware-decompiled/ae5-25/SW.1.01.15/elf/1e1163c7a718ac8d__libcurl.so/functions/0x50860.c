// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075870，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00050860
// 地址：0x50860
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00050860(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;

  cVar4 = *param_1;
  if (cVar4 == '\0') {
    iVar1 = 1;
  }
  else {
    iVar1 = 1;
    pcVar2 = param_1;
    do {
      bVar5 = cVar4 == '\\';
      bVar6 = cVar4 == '\"';
      pcVar2 = pcVar2 + 1;
      cVar4 = *pcVar2;
      if (bVar5 || bVar6) {
        iVar1 = iVar1 + 2;
      }
      else {
        iVar1 = iVar1 + 1;
      }
    } while (cVar4 != '\0');
  }
  pcVar2 = (char *)(*DAT_00075870)(iVar1);
  if (pcVar2 != (char *)0x0) {
    cVar4 = *param_1;
    while (cVar4 != '\0') {
      pcVar3 = pcVar2;
      if (cVar4 == '\\' || cVar4 == '\"') {
        pcVar3 = pcVar2 + 1;
        *pcVar2 = '\\';
      }
      if (cVar4 != '\\' && cVar4 != '\"') {
        pcVar3 = pcVar2;
      }
      pcVar2 = pcVar3 + 1;
      *pcVar3 = *param_1;
      cVar4 = param_1[1];
      param_1 = param_1 + 1;
    }
    *pcVar2 = '\0';
  }
  return;
}

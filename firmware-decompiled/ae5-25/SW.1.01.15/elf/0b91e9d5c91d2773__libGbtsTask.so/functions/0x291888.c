// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：CsrGetBaseName
// 地址：0x291888
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrGetBaseName(char *param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;

  iVar2 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    pcVar4 = (char *)0x0;
  }
  else if (*param_1 == '\0') {
    pcVar4 = ".";
  }
  else {
    sVar3 = strlen(param_1);
    pcVar4 = param_1 + (sVar3 - 1);
    cVar1 = param_1[sVar3 - 1];
    while (cVar1 != ':' && (cVar1 != '/' && cVar1 != '\\')) {
      if (param_1 == pcVar4) goto LAB_002918d0;
      pcVar4 = pcVar4 + -1;
      cVar1 = *pcVar4;
    }
    pcVar4 = pcVar4 + 1;
  }
LAB_002918d0:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar4);
  }
  return;
}

// 功能：功能未能确认；可见对 is_validate_number 的调用。
// 名称：validate_number
// 地址：0x291990
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_number(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = __stack_chk_guard;
  pcVar4 = param_1;
  while (pcVar3 = param_1, *param_1 != '\0') {
    while( true ) {
      param_1 = pcVar3 + 1;
      iVar2 = is_validate_number();
      if (iVar2 == 0) break;
      *pcVar4 = *pcVar3;
      if (*pcVar3 == '\0') goto LAB_002919c8;
      pcVar4 = pcVar4 + 1;
      pcVar3 = param_1;
      if (*param_1 == '\0') goto LAB_002919c8;
    }
  }
LAB_002919c8:
  *pcVar4 = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

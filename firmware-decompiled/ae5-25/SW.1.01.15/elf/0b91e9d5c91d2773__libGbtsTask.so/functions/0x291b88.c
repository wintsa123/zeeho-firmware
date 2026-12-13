// 功能：功能未能确认；可见对 is_base64 的调用。
// 名称：validate_base64
// 地址：0x291b88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_base64(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  pcVar3 = param_1;
  pcVar5 = param_1;
  while (pcVar4 = pcVar3, *pcVar3 != '\0') {
    while( true ) {
      pcVar3 = pcVar4 + 1;
      iVar2 = is_base64();
      if (iVar2 == 0) break;
      *pcVar5 = *pcVar4;
      if (*pcVar4 == '\0') goto LAB_00291bc2;
      pcVar5 = pcVar5 + 1;
      pcVar4 = pcVar3;
      if (*pcVar3 == '\0') goto LAB_00291bc2;
    }
  }
LAB_00291bc2:
  *pcVar5 = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)pcVar5 - (int)param_1);
  }
  return;
}

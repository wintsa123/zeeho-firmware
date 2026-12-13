// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0003a15c
// 地址：0x3a15c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003a15c(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;

  iVar3 = __stack_chk_guard;
  iVar6 = 0x4f;
  bVar2 = false;
  pcVar5 = param_2;
  do {
    while( true ) {
      pcVar4 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        *param_1 = '\0';
        param_1 = param_1 + 1;
        if (iVar6 != 0) goto LAB_0003a1ca;
        goto LAB_0003a1be;
      }
      pcVar5 = pcVar4;
      if (bVar2) break;
      if (cVar1 == '\\') {
        bVar2 = true;
      }
      else {
        *param_1 = cVar1;
        param_1 = param_1 + 1;
      }
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) goto LAB_0003a1be;
    }
    if (cVar1 == 'r') {
      *param_1 = '\r';
    }
    else if (cVar1 == 'n') {
      *param_1 = '\n';
    }
    else {
      *param_1 = cVar1;
    }
    bVar2 = false;
    param_1 = param_1 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
LAB_0003a1be:
  *param_1 = '\0';
  pcVar5 = pcVar4;
  do {
    pcVar4 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar4;
  } while (cVar1 != '\0');
LAB_0003a1ca:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar4 + (-1 - (int)param_2));
  }
  return;
}

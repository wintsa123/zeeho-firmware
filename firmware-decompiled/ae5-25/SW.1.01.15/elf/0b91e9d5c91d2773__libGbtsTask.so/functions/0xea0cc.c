// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_000ea0cc
// 地址：0xea0cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ea0cc(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_4 + 0xea0d4 + param_3);
  iVar3 = *piVar4;
  sVar1 = strlen(param_1);
  pcVar2 = param_1 + sVar1;
  do {
    if (*pcVar2 == ':') {
LAB_000ea0f0:
      pcVar2 = pcVar2 + 1;
LAB_000ea0f2:
      if (iVar3 != *piVar4) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(pcVar2);
      }
      return;
    }
    if (pcVar2 <= param_1) {
      if (pcVar2 == param_1) goto LAB_000ea0f2;
      goto LAB_000ea0f0;
    }
    pcVar2 = pcVar2 + -1;
  } while( true );
}

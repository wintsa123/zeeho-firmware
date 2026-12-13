// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：entry
// 地址：0xea0c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  int in_r2;
  int in_r3;
  int iVar3;
  int *piVar4;
  bool in_NG;

  if (in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar4 = *(int **)(in_r3 + 0xea0d4 + in_r2);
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

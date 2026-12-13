// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrIp_socketPfree
// 地址：0x2abb20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrIp_socketPfree(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  char in_OV;

  if (in_OV == '\0') {
    param_4 = 0x1bcc50;
  }
  else {
    param_3 = 0x41a4;
  }
  piVar1 = *(int **)(param_4 + 0x2abb2c + param_3);
  if (*piVar1 != *piVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree();
  return;
}

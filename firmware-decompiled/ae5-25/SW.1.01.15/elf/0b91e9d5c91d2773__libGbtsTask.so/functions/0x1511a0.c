// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtPacFreeUpstreamMessageContents
// 地址：0x1511a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacFreeUpstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x122) {
    switch(*param_2) {
    case 0x8001:
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      break;
    case 0x8003:
    case 0x8008:
    case 0x800a:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

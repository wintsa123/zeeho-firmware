// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtHfFreeDownstreamMessageContents
// 地址：0x177cf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x10e) {
    switch(*param_2) {
    case 0:
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      break;
    case 3:
    case 7:
    case 8:
    case 0x18:
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      break;
    case 0x1c:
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

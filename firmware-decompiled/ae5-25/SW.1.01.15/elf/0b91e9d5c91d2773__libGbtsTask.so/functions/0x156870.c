// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtOpcFreeDownstreamMessageContents
// 地址：0x156870
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcFreeDownstreamMessageContents(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0x107) {
    switch(*param_2) {
    case 0:
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      *(undefined4 *)(param_2 + 0xe) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      *(undefined4 *)(param_2 + 0x12) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x14));
      *(undefined4 *)(param_2 + 0x14) = 0;
      break;
    case 3:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      *(undefined4 *)(param_2 + 8) = 0;
      break;
    case 4:
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = 0;
      break;
    case 9:
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      *(undefined4 *)(param_2 + 2) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 6));
      *(undefined4 *)(param_2 + 6) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 10));
      *(undefined4 *)(param_2 + 10) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
      *(undefined4 *)(param_2 + 0xe) = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtHiddFreeDownstreamMessageContents
// 地址：0x14af94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddFreeDownstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x120) {
    sVar1 = *param_2;
    if ((sVar1 == 2) || (sVar1 == 3)) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
    else if (sVar1 == 0) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
      param_2[8] = 0;
      param_2[9] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x12));
      param_2[0x12] = 0;
      param_2[0x13] = 0;
      CsrPmemFree(*(undefined4 *)(param_2 + 0x16));
      param_2[0x16] = 0;
      param_2[0x17] = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

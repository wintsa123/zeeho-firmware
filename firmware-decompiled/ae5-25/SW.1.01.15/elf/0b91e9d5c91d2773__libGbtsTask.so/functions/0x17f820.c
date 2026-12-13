// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtSppFreeUpstreamMessageContents
// 地址：0x17f820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppFreeUpstreamMessageContents(int param_1,short *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0x10b) {
    sVar1 = *param_2;
    if ((sVar1 == -0x7ff8) || (sVar1 == -0x7fee)) {
      CsrPmemFree(*(undefined4 *)(param_2 + 2));
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else if (sVar1 == -0x7ffd) {
      CsrPmemFree(*(undefined4 *)(param_2 + 4));
      param_2[4] = 0;
      param_2[5] = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

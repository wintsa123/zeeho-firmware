// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtCmScoFreePacketTypeArray
// 地址：0x1a2368
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoFreePacketTypeArray(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    CsrPmemFree(*(undefined4 *)*param_1);
    *(undefined4 *)*param_1 = 0;
    CsrPmemFree(*param_1);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见对 CsrHciDeRegisterScoHandle、CsrBtCmScoFreePacketTypeArray 的调用。
// 名称：cleanUpConnectionTable
// 地址：0x1b32ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cleanUpConnectionTable(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  if (iVar3 != 0) {
    if (*(short *)(iVar3 + 0xae) != -1) {
      CsrHciDeRegisterScoHandle();
    }
    piVar2 = (int *)(iVar3 + 0x40);
    CsrBtCmScoFreePacketTypeArray(iVar3 + 0xc4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        rfc_free_primitive();
      }
    } while (piVar2 != (int *)(iVar3 + 0xa4));
    CsrPmemFree(*(undefined4 *)(iVar3 + 0xa8));
    CsrPmemFree(iVar3);
    *param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

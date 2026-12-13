// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtSppDummyStateSppActivateReqHandler
// 地址：0x180d70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDummyStateSppActivateReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar3 + 0xc) != 0) {
    CsrPmemFree();
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

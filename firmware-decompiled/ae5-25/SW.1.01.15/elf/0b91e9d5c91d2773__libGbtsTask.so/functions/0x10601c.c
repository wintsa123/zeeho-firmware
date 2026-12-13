// 功能：功能未能确认；可见对 handleBslDataInd、CsrPmemFree 的调用。
// 名称：bslDataHandler
// 地址：0x10601c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bslDataHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x14);
  handleBslDataInd(iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x14));
  return;
}

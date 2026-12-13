// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtCmSmIoCapabilityRequestResPrimFree
// 地址：0x1a9134
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmIoCapabilityRequestResPrimFree(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

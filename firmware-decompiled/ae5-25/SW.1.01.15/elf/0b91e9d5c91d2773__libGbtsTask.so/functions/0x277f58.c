// 功能：功能未能确认；可见对 L2CA_FreePrimitive、CsrPmemFree 的调用。
// 名称：FLOW_Free
// 地址：0x277f58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_Free(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  FUN_00276d90();
  L2CA_FreePrimitive(*(undefined4 *)(iVar2 + 0x30));
  CsrPmemFree(iVar2);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见对 L2CA_PutMessage、CsrPmemFree 的调用。
// 名称：CH_EmptyAbortQueue
// 地址：0x26d4f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_EmptyAbortQueue(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  while (iVar2 = *param_2, iVar2 != 0) {
    while( true ) {
      *param_2 = *(int *)(iVar2 + 0x14);
      if (param_3 == 0x822) break;
      L2CA_PutMessage(*(undefined2 *)(iVar2 + 2),5);
      iVar2 = *param_2;
      if (iVar2 == 0) goto LAB_0026d526;
    }
    CsrPmemFree(iVar2);
  }
LAB_0026d526:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

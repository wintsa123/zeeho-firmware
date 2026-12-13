// 功能：若 HCI 请求的消息块非空则先销毁该块，随后释放请求对象。
// 名称：DM_DATA_FROM_HCI_REQ_TSerFree
// 地址：0x1fab78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DM_DATA_FROM_HCI_REQ_TSerFree(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(_DAT_001fabac + 0x1fab84 + _DAT_001fabb0);
  iVar1 = *piVar2;
  if (*(int *)(param_1 + 8) != 0) {
    CsrMblkDestroy();
  }
  if (iVar1 != *piVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  (*(code *)PTR_CsrPmemFree_0046887c)(param_1);
  return;
}

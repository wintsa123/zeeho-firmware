// 功能：功能未能确认；可见对 CsrMblkGetLength 的调用。
// 名称：DM_DATA_FROM_HCI_REQ_TSizeof
// 地址：0x1fa9c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_DATA_FROM_HCI_REQ_TSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrMblkGetLength(*(undefined4 *)(param_1 + 8));
    iVar2 = iVar2 + 0xe;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}

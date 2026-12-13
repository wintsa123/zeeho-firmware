// 功能：功能未能确认；可见对 get_pkt、att_send_error_rsp 的调用。
// 名称：att_process_queued_ind
// 地址：0x27b8c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_process_queued_ind(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = get_pkt(&local_1d);
  if (iVar1 == 0) {
    if ((local_1d & 1) == 0) {
      att_send_error_rsp(param_2,local_1d,local_1d & 1,6);
    }
  }
  else {
    bVar3 = false;
    if ((*(ushort *)(param_2 + 0x10) & 0x40) != 0) goto LAB_0027b8f2;
    iVar2 = att_pend_check(param_2,local_1d);
    if ((iVar2 != 0) && (iVar2 = (**(code **)(iVar1 + 4))(param_1,param_2,0), iVar2 == 0)) {
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 4);
      bVar3 = false;
      goto LAB_0027b8f2;
    }
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 0x1c));
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  bVar3 = *(int *)(param_2 + 0x28) != 0;
  *(undefined2 *)(param_2 + 0x24) = 0;
LAB_0027b8f2:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}

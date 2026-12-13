// 功能：功能未能确认；可见对 rfc_create_ctrl_frame、rfc_timer_start 的调用。
// 名称：rfc_af_local_disconnect_request
// 地址：0x280730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_local_disconnect_request(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  FUN_0027f27c(*(undefined4 *)(param_1 + 8));
  uVar2 = rfc_create_ctrl_frame
                    (0x53,*(undefined2 *)(*(int *)(param_1 + 8) + 0x34),
                     *(undefined1 *)(*(int *)(param_1 + 8) + 7));
  rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x10,2);
  L2CA_DataWriteReqEx(*(undefined2 *)(*(int *)(param_1 + 4) + 0x44),0,uVar2);
  bVar3 = iVar1 != __stack_chk_guard;
  *(ushort *)(*(int *)(param_1 + 8) + 0x34) = *(ushort *)(*(int *)(param_1 + 8) + 0x34) | 0x40;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}

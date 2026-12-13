// 功能：功能未能确认；可见对 rfc_get_reg_server_chan_by_dlci、rfc_dlc_new 的调用。
// 名称：rfc_validate_server_connect_req
// 地址：0x27ff50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_validate_server_connect_req(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = rfc_get_reg_server_chan_by_dlci();
  if (iVar2 != 0) {
    rfc_dlc_new(param_1,param_2,*(undefined2 *)(iVar2 + 4),0,
                (*(ushort *)(*(int *)(param_1 + 4) + 0x34) & 0xff) >> 7,*(undefined2 *)(iVar2 + 6));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

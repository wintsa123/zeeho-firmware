// 功能：功能未能确认；可见对 rfc_send_server_connect_ind 的调用。
// 名称：rfc_af_server_request_cmd
// 地址：0x280ba8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_server_request_cmd(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*(int *)(param_1 + 8) + 0x50) == 0) {
    if (*(short *)(*(int *)(param_1 + 4) + 0x4c) == 0) {
      *(undefined2 *)(*(int *)(param_1 + 4) + 0x4c) = 0x7f;
      *(ushort *)(*(int *)(param_1 + 4) + 0x34) = *(ushort *)(*(int *)(param_1 + 4) + 0x34) | 0x800;
    }
  }
  rfc_send_server_connect_ind();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}

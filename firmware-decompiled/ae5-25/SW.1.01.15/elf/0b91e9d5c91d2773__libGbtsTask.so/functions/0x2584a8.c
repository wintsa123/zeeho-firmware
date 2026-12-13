// 功能：功能未能确认；可见对 sdp_control_conftab、L2CA_AutoConnectRsp 的调用。
// 名称：sds_fn_connection_rsp
// 地址：0x2584a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_connection_rsp(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_1 + 8);
  uVar2 = *(undefined2 *)(param_1 + 4);
  uVar4 = sdp_control_conftab(DAT_00476988);
  L2CA_AutoConnectRsp(uVar1,uVar2,0,0,5,uVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}

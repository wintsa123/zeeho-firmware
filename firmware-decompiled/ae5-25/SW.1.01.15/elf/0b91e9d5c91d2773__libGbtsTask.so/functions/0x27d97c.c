// 功能：功能未能确认；可见对 rfc_create_ctrl_frame、L2CA_DataWriteReqEx 的调用。
// 名称：rfc_send_dm_frame
// 地址：0x27d97c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_dm_frame(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = rfc_create_ctrl_frame(0x1f,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_DataWriteReqEx(param_3,0,uVar2);
  return;
}

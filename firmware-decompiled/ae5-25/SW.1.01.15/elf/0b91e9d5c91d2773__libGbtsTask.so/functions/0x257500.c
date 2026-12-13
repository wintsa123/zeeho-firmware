// 功能：功能未能确认；可见对 init_SDC、init_SDS 的调用。
// 名称：sdp_start
// 地址：0x257500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_start(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  init_SDC();
  init_SDS();
  L2CA_RegisterReq(1,SDP_L2CAP_IFACEQUEUE,1,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

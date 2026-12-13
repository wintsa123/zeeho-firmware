// 功能：功能未能确认；可见对 sdp_control_conftab、L2CA_AutoConnectReq 的调用。
// 名称：FUN_00255458
// 地址：0x255458
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00255458(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = sdp_control_conftab(DAT_0047f334);
  L2CA_AutoConnectReq(0,1,&DAT_0047f320,1,0,0,0,5,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

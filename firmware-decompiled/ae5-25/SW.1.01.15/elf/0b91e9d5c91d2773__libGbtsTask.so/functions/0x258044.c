// 功能：功能未能确认；可见对 fsm_16bit_run、CsrGeneralWarningWithInfo 的调用。
// 名称：SDS_Datawrite_Confirm
// 地址：0x258044
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Datawrite_Confirm(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x10) == 0) {
    fsm_16bit_run(&sds_fsm,sdscb + 0x12,0xb,0,0);
  }
  else {
    fsm_16bit_run(&sds_fsm,sdscb + 0x12,0xc,0,0);
    CsrGeneralWarningWithInfo
              (0,0x601,0,"BLUESTACK_WARNING",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/sdp/sdp_sds.c"
               ,0x1f8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

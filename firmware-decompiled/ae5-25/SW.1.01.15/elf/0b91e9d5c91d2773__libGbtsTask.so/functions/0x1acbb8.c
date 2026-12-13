// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo 的调用。
// 名称：CsrBtCmL2caUnRegisterCfmHandler
// 地址：0x1acbb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caUnRegisterCfmHandler(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*param_1 + 8) != 0) {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,5,0x558,(short)param_1[2],
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_register_handler.c"
               ,0x3d);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

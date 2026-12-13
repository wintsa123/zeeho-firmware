// 功能：功能未能确认；可见对 __android_log_print、CsrBtCmDmLockQueueex 的调用。
// 名称：CsrBtCmDmSignalHandler
// 地址：0x19fa90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSignalHandler(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = (ushort *)*param_1;
  uVar3 = (uint)*puVar4;
  if ((uVar3 < 0x4c) && ((&PTR_CsrBtCmSetLocalNameReqHandler_00467604)[uVar3] != (undefined *)0x0))
  {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"-->BtCmDmSignalHandler:0x%x",*puVar4);
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"++dmInProgress %s line:%d","CsrBtCmDmSignalHandler",0x121
                         );
    }
    CsrBtCmDmLockQueueex(param_1);
    if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0019fae2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_CsrBtCmSetLocalNameReqHandler_00467604)[*puVar4])(param_1);
      return;
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0x104,uVar3,*(undefined2 *)(param_1 + 2),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_provider.c"
               ,0x127);
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtCmSmLockQueue、CsrStateEventExceptionWithInfo、__stack_chk_fail，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 PTR_CsrBtCmRfcRegisterReqHandler_00467858，根据条件分支处理。
// 名称：FUN_001b6820
// 地址：0x1b6820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b6820(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (ushort *)*param_1;
  uVar2 = (uint)*puVar3;
  if ((uVar2 < 0x126) &&
     ((&PTR_CsrBtCmRfcRegisterReqHandler_00467858)[uVar2 - 0x100] != (undefined *)0x0)) {
    CsrBtCmSmLockQueue();
    if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x001b6868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_CsrBtCmRfcRegisterReqHandler_00467858)[*puVar3 - 0x100])(param_1);
      return;
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0x104,uVar2,*(undefined2 *)(param_1 + 2),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_service_manager_provider.c"
               ,0xc3);
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

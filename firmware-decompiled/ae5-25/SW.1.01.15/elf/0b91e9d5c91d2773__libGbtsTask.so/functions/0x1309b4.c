// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo 的调用。
// 名称：CsrBtCmAppEventHandler
// 地址：0x1309b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmAppEventHandler(undefined4 param_1,short *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = (uint)(ushort)(*param_2 + 0x7b00);
  if ((uVar2 < 0xd) && ((code *)(&PTR_LAB_001308d4_1_004651b4)[uVar2] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001309e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_001308d4_1_004651b4)[uVar2])();
    return;
  }
  CsrGeneralExceptionWithInfo
            ("goc_BT_GAP_CM",0,*param_2,"Received CSR_BT CM primitive is unknown or private\n",
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
             ,0xe8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

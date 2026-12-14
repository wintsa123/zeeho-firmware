// 功能：实现 CsrBtScAppEventHandler：处理相关业务逻辑；调用 CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "CSR_BT_GAP_SC"，并访问全局量 PTR_LAB_001310a0_1_004651e8，根据条件分支处理。
// 名称：CsrBtScAppEventHandler
// 地址：0x13110c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScAppEventHandler(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_2 ^ 0x8000;
  if ((uVar2 < 0x1b) && ((code *)(&PTR_LAB_001310a0_1_004651e8)[uVar2] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0013113e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_LAB_001310a0_1_004651e8)[uVar2])();
    return;
  }
  CsrGeneralExceptionWithInfo
            ("CSR_BT_GAP_SC",0,(uint)*param_2,"Received CSR_BT SC primitive is unknown or private\n"
             ,
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
             ,0x112);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

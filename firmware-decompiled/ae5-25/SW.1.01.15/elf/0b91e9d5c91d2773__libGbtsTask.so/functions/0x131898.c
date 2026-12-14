// 功能：实现 CsrBtSdAppEventHandler：处理相关业务逻辑；调用 CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "BT_GAP_SD"，并访问全局量 PTR_FUN_00131578_1_00465254，根据条件分支处理。
// 名称：CsrBtSdAppEventHandler
// 地址：0x131898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdAppEventHandler(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_2 ^ 0x8000;
  if ((uVar2 < 0x12) && ((code *)(&PTR_FUN_00131578_1_00465254)[uVar2] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001318ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_FUN_00131578_1_00465254)[uVar2])();
    return;
  }
  CsrGeneralExceptionWithInfo
            ("BT_GAP_SD",0,(uint)*param_2,"Received CSR_BT SD primitive is unknown or private\n",
             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
             ,0xf9);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

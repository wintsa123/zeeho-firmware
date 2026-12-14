// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "goc_BT_GAP_CM"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001304c4
// 地址：0x1304c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001304c4(undefined4 param_1,undefined2 *param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(code **)(param_3 + 0x28) == (code *)0x0) {
    CsrGeneralExceptionWithInfo
              ("goc_BT_GAP_CM",0,*param_2,
               "gocBtCmReadRemoteVersionCfmFunc Event function not defined\n",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gap/csr_bt_gap_app_cm_event_handler.c"
               ,0xa7);
  }
  else {
    (**(code **)(param_3 + 0x28))
              (param_1,param_2[0xe],param_2[0xd],*(undefined4 *)(param_2 + 2),
               *(undefined4 *)(param_2 + 4),*(undefined1 *)(param_2 + 10),param_2[0xb],param_2[0xc])
    ;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

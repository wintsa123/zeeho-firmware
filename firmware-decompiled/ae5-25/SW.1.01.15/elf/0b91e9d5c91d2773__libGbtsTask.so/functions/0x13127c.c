// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "BT_GAP_SD"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013127c
// 地址：0x13127c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0013127c(undefined4 param_1,undefined2 *param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(code **)(param_3 + 0x48) == (code *)0x0) {
    CsrGeneralExceptionWithInfo
              ("BT_GAP_SD",0,*param_2,"gocBtSdReadServiceCfmHanlder Event function not defined\n",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gap/csr_bt_gap_app_sd_event_handler.c"
               ,0xc1);
  }
  else {
    (**(code **)(param_3 + 0x48))
              (param_1,param_2[1],param_2[2],*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_2 + 6),*(undefined4 *)(param_2 + 8),param_2[10],
               *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0xe));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

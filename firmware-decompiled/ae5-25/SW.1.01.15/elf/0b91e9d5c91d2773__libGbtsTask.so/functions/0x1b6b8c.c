// 功能：实现 CsrBtCmRestoreServiceManagerQueue：处理相关业务逻辑；调用 CsrBtCmSmUnlockQueue、CsrMessageQueuePop、CsrBtCmStartInquiry、CsrPmemFree、ap_is_log_enable，使用字符串 "%s eventClass:0x%x id:0x%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmRestoreServiceManagerQueue
// 地址：0x1b6b8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRestoreServiceManagerQueue(undefined4 *param_1)

{
  int iVar1;
  ushort local_1a;
  undefined2 *local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtCmSmUnlockQueue();
  iVar1 = CsrMessageQueuePop(param_1 + 0x66,&local_1a,&local_18);
  if (iVar1 == 0) {
    if ((param_1[9] == 2) && (param_1[10] == 0)) {
      CsrBtCmStartInquiry(param_1);
    }
  }
  else {
    CsrPmemFree(*param_1);
    *param_1 = local_18;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s eventClass:0x%x  id:0x%x",
                          "CsrBtCmRestoreServiceManagerQueue",local_1a,*(undefined2 *)*param_1);
    }
    if (local_1a == 6) {
      *(undefined1 *)((int)param_1 + 0x19e) = 1;
      CsrBtCmRfcArrivalHandler(param_1);
      *(undefined1 *)((int)param_1 + 0x19e) = 0;
    }
    else {
      if (local_1a < 7) {
        if (local_1a == 5) {
          *(undefined1 *)((int)param_1 + 0x19e) = 1;
          CsrBtCmL2CaArrivalHandler(param_1);
          *(undefined1 *)((int)param_1 + 0x19e) = 0;
          goto LAB_001b6bb8;
        }
      }
      else {
        if (local_1a == 0x104) {
          FUN_001b6820(param_1);
          goto LAB_001b6bb8;
        }
        if (local_1a == 0x111) {
          CsrBtCmBnepArrivalHandler(param_1);
          goto LAB_001b6bb8;
        }
      }
      CsrStateEventExceptionWithInfo
                (&DAT_003157dc,local_1a,*local_18,*(undefined2 *)(param_1 + 2),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_service_manager_provider.c"
                 ,0x1bd);
    }
  }
LAB_001b6bb8:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

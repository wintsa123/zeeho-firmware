// 功能：实现 CsrBtCmHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrPmemFree、CsrBtCmSdcArrivalHandler、CsrBtCmL2CaArrivalHandler、CsrBtCmDmArrivalHandler，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 LAB_001ad526，根据条件分支处理。
// 名称：CsrBtCmHandler
// 地址：0x1ad494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmHandler(undefined4 *param_1)

{
  ushort local_1a;
  short *local_18;
  int local_14;

  param_1 = (undefined4 *)*param_1;
  local_18 = (short *)0x0;
  local_1a = 0;
  local_14 = __stack_chk_guard;
  CsrSchedMessageGet(&local_1a,&local_18);
  if (local_1a == 0xffff) {
    CsrPmemFree(local_18);
    goto LAB_001ad526;
  }
  *param_1 = local_18;
  if (local_1a == 7) {
    CsrBtCmSdcArrivalHandler(param_1);
  }
  else if (local_1a < 8) {
    if (local_1a == 5) {
      CsrBtCmL2CaArrivalHandler(param_1);
    }
    else if (local_1a < 6) {
      if (local_1a != 4) goto LAB_001ad55e;
      CsrBtCmDmArrivalHandler(param_1);
    }
    else {
      CsrBtCmRfcArrivalHandler(param_1);
    }
  }
  else if (local_1a == 0x111) {
    CsrBtCmBnepArrivalHandler(param_1);
  }
  else if (local_1a < 0x112) {
    if (local_1a == 0x104) {
      CsrBtCmProfileProvider(param_1);
    }
    else {
LAB_001ad55e:
      CsrStateEventExceptionWithInfo
                (&DAT_003157dc,local_1a,0,*(undefined2 *)(param_1 + 2),
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_main.c"
                 ,0xa9);
    }
  }
  else if (local_1a == 0x601) {
    CsrBccmdFreeUpstreamMessageContents();
  }
  else {
    if (local_1a != 0x604) goto LAB_001ad55e;
    if (*local_18 == -0x8000) {
      if (local_18[1] == 0) {
        dm_am_register_req(CSR_BT_CM_IFACEQUEUE);
      }
      else {
        CsrGeneralExceptionWithInfo
                  (&DAT_003157dc,0x604,0x8000,"CsrTmBluecoreActivateTransportCfm with a failure",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_main.c"
                   ,0x88);
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_003157dc,0x604,*local_18,"Unhandle CsrTmBlueCore message",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_main.c"
                 ,0x8d);
    }
  }
  CsrPmemFree(*param_1);
LAB_001ad526:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

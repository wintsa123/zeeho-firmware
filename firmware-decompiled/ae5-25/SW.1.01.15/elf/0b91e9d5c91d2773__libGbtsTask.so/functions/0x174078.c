// 功能：实现 CsrBtAvrcpDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBtUtilSdcRfcDeinit、CsrCmnListDeinit、CsrPmemFree，使用字符串 "AVRCP"，并访问全局量 LAB_00174130，根据条件分支处理。
// 名称：CsrBtAvrcpDeinit
// 地址：0x174078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  ushort local_32;
  undefined4 local_30;
  int local_2c;

  iVar2 = *param_1;
  local_2c = __stack_chk_guard;
  local_30 = 0;
  local_32 = 0;
  iVar1 = CsrMessageQueuePop(iVar2 + 8,&local_32,&local_30);
  do {
    if ((iVar1 == 0) && (iVar1 = CsrSchedMessageGet(&local_32,&local_30), iVar1 == 0)) {
      CsrBtUtilSdcRfcDeinit(iVar2 + 0x24);
      CsrCmnListDeinit(iVar2 + 0x4c);
      CsrPmemFree(iVar2);
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if (local_32 == 0x11b) {
      CsrBtAvrcpFreeDownstreamMessageContents(0x11b,local_30);
    }
    else if (local_32 < 0x11c) {
      if (local_32 == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_30);
      }
      else {
LAB_00174130:
        CsrStateEventExceptionWithInfo
                  ("AVRCP",local_32,0,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_main.c"
                   ,0x122);
      }
    }
    else if ((local_32 != 0x138) && (local_32 != 0xffff)) goto LAB_00174130;
    CsrPmemFree(local_30);
    iVar1 = CsrMessageQueuePop(iVar2 + 8,&local_32,&local_30);
  } while( true );
}

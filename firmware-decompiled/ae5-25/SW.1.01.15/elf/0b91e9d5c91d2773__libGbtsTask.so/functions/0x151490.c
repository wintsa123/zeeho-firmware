// 功能：实现 CsrBtPacDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtCmFreeUpstreamMessageContents、CsrBtPacFreeDownstreamMessageContents、CsrStateEventExceptionWithInfo、CsrPmemFree，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 DAT_00311b90，根据条件分支处理。
// 名称：CsrBtPacDeinit
// 地址：0x151490
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar2 = *param_1;
  local_24 = __stack_chk_guard;
  local_2a = 0;
  local_28 = 0;
  iVar1 = CsrSchedMessageGet(&local_2a,&local_28);
  while (iVar1 != 0) {
    if (local_2a == 0x104) {
      CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
    }
    else if (local_2a == 0x122) {
      CsrBtPacFreeDownstreamMessageContents(0x122,local_28);
    }
    else {
      CsrStateEventExceptionWithInfo
                (&DAT_00311b90,local_2a,0,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/obex/pbap/pac/code/csr_bt_pac_handler.c"
                 ,0xca);
    }
    CsrPmemFree(local_28);
    iVar1 = CsrSchedMessageGet(&local_2a,&local_28);
  }
  ObexUtilDeinit(iVar2 + 4);
  CsrPmemFree(iVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

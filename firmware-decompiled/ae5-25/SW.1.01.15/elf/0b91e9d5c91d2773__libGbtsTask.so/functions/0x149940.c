// 功能：实现 idleCmHandler：处理相关业务逻辑；调用 CsrBtCml2caRegisterReq_struct、CsrBtCmPutMessageDownstream、CsrStateEventExceptionWithInfo、CsrBtCmFreeUpstreamMessageContents、__stack_chk_fail，使用字符串 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG45…"，并访问全局量 DAT_003114e0，根据条件分支处理。
// 名称：idleCmHandler
// 地址：0x149940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void idleCmHandler(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;

  iVar1 = __stack_chk_guard;
  psVar2 = (short *)param_1[9];
  if (*psVar2 == -0x7e00) {
    if (psVar2[1] != 0x11) {
      *param_1 = 1;
      return;
    }
    CsrBtCml2caRegisterReq_struct(CSR_BT_HIDH_IFACEQUEUE,0x13,1,0,0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              (&DAT_003114e0,0x104,*psVar2,*(undefined1 *)param_1,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
               ,0x91);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmFreeUpstreamMessageContents(0x104,psVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

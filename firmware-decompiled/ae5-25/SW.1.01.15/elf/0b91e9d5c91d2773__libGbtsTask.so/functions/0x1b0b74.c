// 功能：实现 CsrBtCmProfileProvider：处理相关业务逻辑；调用 CsrBtCmDmProvider、CsrBtCmServiceManagerL2caConnectAcceptProvider、CsrBtCmServiceManagerL2caCancelConnectAcceptProvider、CsrBtCmServiceManagerCancelAcceptConnectProvider、ap_is_log_enable，使用字符串 "%s"，并访问全局量 PTR_CsrBtCmInquir…
// 名称：CsrBtCmProfileProvider
// 地址：0x1b0b74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmProfileProvider(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*(ushort *)*param_1;
  uVar3 = uVar4 - 0x200 & 0xffff;
  if ((uVar3 < 0x49) && ((code *)(&PTR_CsrBtCmInquiryReqHandler_00467734)[uVar3] != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x001b0bae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_CsrBtCmInquiryReqHandler_00467734)[uVar3])();
    return;
  }
  if (uVar4 < 0x4c && uVar4 != 0x3c) {
    CsrBtCmDmProvider(param_1);
    return;
  }
  if (uVar4 == 0x10a) {
    CsrBtCmServiceManagerL2caConnectAcceptProvider(param_1);
    return;
  }
  if (uVar4 == 0x10b) {
    CsrBtCmServiceManagerL2caCancelConnectAcceptProvider(param_1);
    return;
  }
  if (uVar4 == 0x103) {
    CsrBtCmServiceManagerCancelAcceptConnectProvider(param_1);
    return;
  }
  if (uVar4 - 0x100 < 0x26) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmProfileProvider");
    }
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmServiceManagerProvider(param_1);
      return;
    }
  }
  else {
    CsrStateEventExceptionWithInfo
              (&DAT_003157dc,0x104,uVar4,*(undefined2 *)(param_1 + 2),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_profile_provider.c"
               ,0x119);
    if ((int)(uVar4 << 0x10) < 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmFreeUpstreamMessageContents(0x104,*param_1);
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      CsrBtCmFreeDownstreamMessageContents(0x104,*param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

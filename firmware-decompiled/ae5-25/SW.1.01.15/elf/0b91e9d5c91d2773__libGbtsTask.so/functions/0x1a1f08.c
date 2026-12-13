// 功能：功能未能确认；可见对 CsrBtCmScDmSspLinkKeyRequestResSend 的调用。
// 名称：CsrBtCmScDmSspLinkKeyRequestNegRes
// 地址：0x1a1f08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmSspLinkKeyRequestNegRes(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmScDmSspLinkKeyRequestResSend(param_1,param_2,0xfe,0,param_3,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

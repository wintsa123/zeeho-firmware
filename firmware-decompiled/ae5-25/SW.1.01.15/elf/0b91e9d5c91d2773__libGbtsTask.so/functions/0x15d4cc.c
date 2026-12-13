// 功能：功能未能确认；可见对 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport 的调用。
// 名称：FUN_0015d4cc
// 地址：0x15d4cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015d4cc(int param_1,int param_2)

{
  int unaff_r4;
  int *unaff_r5;
  char in_ZR;
  int iStack00000004;

  iStack00000004 = *unaff_r5;
  if (in_ZR == '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0xc4) + 2) = 0;
    if (*(char *)(param_1 + 0x10) == '\x04') {
      if (iStack00000004 == *unaff_r5) {
        FUN_0015d32c();
        return;
      }
    }
    else if (iStack00000004 == *unaff_r5) {
      return;
    }
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0xc4) + 2) = 4;
    CsrBtCmLogicalChannelTypeReq_struct
              (1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0xc));
    CsrBtCmMsgTransport();
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 2));
    if (iStack00000004 == *unaff_r5) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

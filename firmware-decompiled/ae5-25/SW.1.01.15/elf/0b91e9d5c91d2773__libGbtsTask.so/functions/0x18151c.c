// 功能：实现 CsrBtSppIdleStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、CsrBtUtilRfcConVerifyCmMsg、CsrBtPortParDefault、FUN_00180260，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppIdleStateCmDisconnectIndHandler
// 地址：0x18151c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateCmDisconnectIndHandler(int param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  CsrBtCmLogicalChannelTypeReq_struct
            (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x28));
  CsrBtCmMsgTransport();
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  if ((*(char *)(param_1 + 0xac) == '\0') ||
     (iVar1 = CsrBtUtilRfcConVerifyCmMsg(*(undefined4 *)(param_1 + 0x4c)), iVar1 == 0)) {
    if (*(char *)(param_1 + 0x9e) != '\0') {
      CsrBtPortParDefault(&local_28);
      *(undefined1 *)(param_1 + 0x9e) = 0;
      FUN_00180260(param_1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0,
                   local_28,uStack_24,uStack_20,3,0xc);
      *(undefined1 *)(param_1 + 0xe) = 0;
      if (*(short *)(param_1 + 0x22) != 0) {
        *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
      }
    }
  }
  else {
    CsrBtUtilRfcConCmMsgHandler
              (param_1,*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0x4c));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：实现 CsrBtSppDeactivateStateCmDisconnectIndHandler：清理、释放相关资源或注销对象；调用 CsrMessageQueuePush、CsrBtCmLogicalChannelTypeReq_struct、CsrBtCmMsgTransport、FUN_00180524、FUN_0018018c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppDeactivateStateCmDisconnectIndHandler
// 地址：0x18256c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppDeactivateStateCmDisconnectIndHandler(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x38) == '\x01') {
    CsrMessageQueuePush(param_1 + 0x48,0x104,*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    CsrBtCmLogicalChannelTypeReq_struct
              (0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x28));
    CsrBtCmMsgTransport();
    if (*(char *)(param_1 + 0xe) != '\x01') {
      FUN_00180524(param_1,param_1 + 4,0,0xe);
      *(undefined1 *)(param_1 + 6) = 1;
      if (*(short *)(param_1 + 0x22) != 0) {
        *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
      }
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x46) = 1;
      *(undefined1 *)(param_1 + 0x9e) = 0;
      FUN_0018018c(param_1 + 4);
    }
    *(undefined1 *)(param_1 + 0xe) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

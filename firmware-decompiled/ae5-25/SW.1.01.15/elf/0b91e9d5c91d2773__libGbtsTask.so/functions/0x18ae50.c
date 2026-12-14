// 功能：实现 CsrBtScCmReadRemoteNameCfmUiS：查询、读取或获取所需数据；调用 CsrBtScCopyFriendlyName、CsrBtScRemoveLastPendingMessage、CsrBtScForwardPendingInd、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmReadRemoteNameCfmUiS
// 地址：0x18ae50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmReadRemoteNameCfmUiS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x142) == '\x02') {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x10) == 0xc0000) {
      CsrBtScCopyFriendlyName(param_1 + 0x51,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
    }
    CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
    CsrBtScForwardPendingInd(param_1,param_1 + 0x51);
    *(undefined1 *)(param_1 + 0x142) = 3;
  }
  else if (*(char *)(param_1 + 0x142) == '\x04') {
    CsrBtScRemoveLastPendingMessage(param_1 + 0x28);
    return;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：实现 CsrBtPacPullPbResHandler：处理相关业务逻辑；调用 ObexUtilGetContinueRequest、CsrBtPacPullPbCfmSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacPullPbResHandler
// 地址：0x1521c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullPbResHandler(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (*(char *)(param_2 + 2) == '\0') {
      uVar2 = 0xff;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x15) = uVar2;
    ObexUtilGetContinueRequest(*(undefined4 *)(param_1 + 4));
    return;
  }
  CsrBtPacPullPbCfmSend(param_1,0x20);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}

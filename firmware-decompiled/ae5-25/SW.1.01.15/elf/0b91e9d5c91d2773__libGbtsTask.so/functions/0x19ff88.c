// 功能：实现 CsrBtCmDmHciQosSetupReqHandler：处理相关业务逻辑；调用 CsrBtCmDmHciQosSetupDirect、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmDmHciQosSetupReqHandler
// 地址：0x19ff88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciQosSetupReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  iVar2 = CsrBtCmDmHciQosSetupDirect
                    (param_1,*(undefined2 *)(iVar2 + 2),iVar2 + 4,*(undefined1 *)(iVar2 + 0xc));
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmDmLocalQueueHandler();
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

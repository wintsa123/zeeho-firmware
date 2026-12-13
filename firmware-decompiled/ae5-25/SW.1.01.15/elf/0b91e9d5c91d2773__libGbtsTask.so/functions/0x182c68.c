// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x9d 处的操作。
// 名称：CsrBtSppIdleStateCmCancelAcceptConnectCfmHandler
// 地址：0x182c68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppIdleStateCmCancelAcceptConnectCfmHandler(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(*(int *)(param_1 + 0x4c) + 4) != 0) ||
     (*(short *)(*(int *)(param_1 + 0x4c) + 6) != 0xc)) {
    *(undefined1 *)(param_1 + 0x9d) = 0;
    if (*(short *)(param_1 + 0x22) != 0) {
      *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + -1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

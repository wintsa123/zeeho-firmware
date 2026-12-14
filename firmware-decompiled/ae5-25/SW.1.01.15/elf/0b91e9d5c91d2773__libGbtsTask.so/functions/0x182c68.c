// 功能：实现 CsrBtSppIdleStateCmCancelAcceptConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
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

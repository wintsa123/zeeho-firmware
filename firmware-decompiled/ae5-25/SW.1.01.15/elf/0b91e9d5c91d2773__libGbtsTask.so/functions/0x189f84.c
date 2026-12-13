// 功能：功能未能确认；可见对 CsrBtCmSmSendRepairRes、CsrBtScResetInstData 的调用。
// 名称：CsrBtScDmRemoveDeviceCfmRebondS
// 地址：0x189f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmRemoveDeviceCfmRebondS(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtCmSmSendRepairRes
            (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),1,
             *(undefined2 *)(param_1 + 0x198),*(undefined1 *)(param_1 + 0x50));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}

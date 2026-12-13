// 功能：检查免提连接状态，符合条件时发送来电号码显示设置 CLIP，否则回送状态 3。栈保护比较按反编译结果保留。
// 名称：CsrBtHfXStateHfSetClipHandler
// 地址：0x17aab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfXStateHfSetClipHandler(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(_DAT_0017ab1c + 0x17aabe + _DAT_0017ab20);
  if (((*(char *)(param_1 + 0xc) == '\x01') &&
      (iVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar1 + 0xf) == '\x01')) && (*(byte *)(iVar1 + 4) - 2 < 2)) {
    if (*piVar2 == *piVar2) {
      (*(code *)PTR_CsrBtHfAtClipSend_0046b330)
                (param_1,*(undefined1 *)(*(int *)(param_1 + 0x10) + 8));
      return;
    }
  }
  else if (*piVar2 == *piVar2) {
    (*(code *)PTR_CsrBtHfSendHfGeneralCfmMsg_00469d54)(param_1,3,0x8016);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

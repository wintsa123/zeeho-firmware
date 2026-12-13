// 功能：功能未能确认；可见对 CsrBtHfAtCcwaSend、CsrBtHfSendHfGeneralCfmMsg 的调用。
// 名称：CsrBtHfXStateHfSetCcwaHandler
// 地址：0x17a8e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017a946) */

void CsrBtHfXStateHfSetCcwaHandler(int param_1)

{
  int iVar1;

  if (((*(char *)(param_1 + 0xc) == '\x01') &&
      (iVar1 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar1 + 0xf) == '\x01')) && (*(byte *)(iVar1 + 4) - 2 < 2)) {
    CsrBtHfAtCcwaSend(param_1,*(undefined1 *)(*(int *)(param_1 + 0x10) + 8));
    return;
  }
  CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x8017);
  return;
}

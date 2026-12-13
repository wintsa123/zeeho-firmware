// 功能：功能未能确认；可见对 CsrBtCmScDmUserConfirmationRequestNegRes、CsrBtScSspCompareResBondingS 的调用。
// 名称：CsrBtScSspCompareResLocalBondingS
// 地址：0x1846f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00184760) */

void CsrBtScSspCompareResLocalBondingS(int param_1)

{
  if (*(char *)(param_1 + 0x144) != '\x01') {
    return;
  }
  if (*(char *)(param_1 + 0x141) == '\x02') {
    *(undefined1 *)(param_1 + 0x144) = 2;
    *(undefined1 *)(param_1 + 0x143) = 5;
    CsrBtCmScDmUserConfirmationRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
    return;
  }
  CsrBtScSspCompareResBondingS();
  return;
}

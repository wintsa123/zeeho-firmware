// 功能：功能未能确认；可见对 CsrBtCmScDmUserConfirmationRequestNegRes、CsrBtScDmSmUserConfirmationRequestIndBondingS 的调用。
// 名称：CsrBtScDmSmUserConfirmationRequestIndLocalBondingS
// 地址：0x1844ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018453e) */

void CsrBtScDmSmUserConfirmationRequestIndLocalBondingS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 4;
  if (*(char *)(param_1 + 0x141) == '\x02') {
    CsrBtCmScDmUserConfirmationRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
    return;
  }
  CsrBtScDmSmUserConfirmationRequestIndBondingS();
  return;
}

// 功能：功能未能确认；可见对 CsrBtScDmSmUserPasskeyNotificationIndBondingS 的调用。
// 名称：CsrBtScDmSmUserPasskeyNotificationIndLocalBondingS
// 地址：0x1845ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001845e8) */

void CsrBtScDmSmUserPasskeyNotificationIndLocalBondingS(int param_1)

{
  if (*(char *)(param_1 + 0x141) == '\x02') {
    *(undefined1 *)(param_1 + 0x143) = 4;
    return;
  }
  CsrBtScDmSmUserPasskeyNotificationIndBondingS();
  return;
}

// 功能：功能未能确认；可见对 CsrBtCmScDmUserPasskeyRequestNegRes、CsrBtScDmSmUserPasskeyRequestIndBondingS 的调用。
// 名称：CsrBtScDmSmUserPasskeyRequestIndLocalBondingS
// 地址：0x18454c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018459e) */

void CsrBtScDmSmUserPasskeyRequestIndLocalBondingS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 4;
  if (*(char *)(param_1 + 0x141) == '\x02') {
    CsrBtCmScDmUserPasskeyRequestNegRes
              (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x50),*(char *)(param_1 + 0x14c) != '\0');
    return;
  }
  CsrBtScDmSmUserPasskeyRequestIndBondingS();
  return;
}

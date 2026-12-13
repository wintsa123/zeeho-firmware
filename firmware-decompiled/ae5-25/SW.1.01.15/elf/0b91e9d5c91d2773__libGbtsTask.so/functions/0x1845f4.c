// 功能：功能未能确认；可见对 CsrBtScDmSmPinRequestIndBondingS、CsrBtCmScDmPinRequestNegRes 的调用。
// 名称：CsrBtScDmSmPinRequestIndLocalBondingS
// 地址：0x1845f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018464e) */

void CsrBtScDmSmPinRequestIndLocalBondingS(int param_1)

{
  *(undefined1 *)(param_1 + 0x143) = 4;
  if (*(char *)(param_1 + 0x141) == '\x01') {
    CsrBtScDmSmPinRequestIndBondingS();
    return;
  }
  if (*(char *)(param_1 + 0x141) == '\x02') {
    CsrBtCmScDmPinRequestNegRes
              (*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),
               *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
    return;
  }
  return;
}

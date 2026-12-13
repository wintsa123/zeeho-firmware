// 功能：功能未能确认；可见对 __wake_up、printk 的调用。
// 名称：ean_rx_complete
// 地址：0xc05dff5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dff84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ean_rx_complete(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = *(int *)(param_2 + 0x2c);
  if (iVar1 == -0x67) {
    return;
  }
  if (iVar1 < -0x66) {
    uVar2 = iVar1 + 0x6cU & 0xfffffffb;
    if (uVar2 == 0) {
      _DAT_c084a80c = uVar2;
      __wake_up(_DAT_c084a808 + 0x15c,3,1,0);
      return;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = _DAT_c084a808 + 0x138;
    piVar3 = *(int **)(_DAT_c084a808 + 0x13c);
    *(int *)(_DAT_c084a808 + 0x13c) = param_2 + 0x24;
    *(int *)(param_2 + 0x24) = iVar1;
    *(int **)(param_2 + 0x28) = piVar3;
    *piVar3 = param_2 + 0x24;
    __wake_up(_DAT_c084a808 + 0x15c,3,1);
    return;
  }
  printk(&DAT_c0779428,iVar1);
  return;
}

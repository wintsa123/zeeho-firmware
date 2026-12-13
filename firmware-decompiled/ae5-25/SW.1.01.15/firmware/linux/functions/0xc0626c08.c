// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：netif_device_detach
// 地址：0xc0626c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void netif_device_detach(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar2 & 0xfffffffd;
  if (((-1 < (int)(uVar2 << 0x1e)) || (-1 < *(int *)(param_1 + 0x30) << 0x1f)) ||
     (*(int *)(param_1 + 0x22c) == 0)) {
    return;
  }
  iVar1 = 0;
  uVar2 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0x228) + iVar1;
    disableIRQinterrupts();
    *(uint *)(iVar3 + 0x40) = *(uint *)(iVar3 + 0x40) | 1;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x78;
  } while (uVar2 < *(uint *)(param_1 + 0x22c));
  return;
}

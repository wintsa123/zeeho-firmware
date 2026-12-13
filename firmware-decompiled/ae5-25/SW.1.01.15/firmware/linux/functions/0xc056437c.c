// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：uart_tiocmget
// 地址：0xc056437c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_tiocmget(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x168);
  iVar3 = iVar4 + 0x7c;
  mutex_lock(iVar3);
  iVar4 = *(int *)(iVar4 + 0xc4);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x114) << 0x1e < 0)) {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = *(uint *)(iVar4 + 0xa0);
    disableIRQinterrupts();
    uVar1 = (**(code **)(*(int *)(iVar4 + 0xac) + 8))();
    uVar2 = uVar2 | uVar1;
    enableIRQinterrupts();
  }
  mutex_unlock(iVar3);
  return uVar2;
}

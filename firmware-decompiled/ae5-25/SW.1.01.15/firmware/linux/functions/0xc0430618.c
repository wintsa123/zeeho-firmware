// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：atomic_notifier_chain_register
// 地址：0xc0430618
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 atomic_notifier_chain_register(int *param_1,int param_2)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *param_1;
  if (iVar1 != 0) {
    do {
      if (*(int *)(iVar1 + 8) < *(int *)(param_2 + 8)) break;
      param_1 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  *(int *)(param_2 + 4) = iVar1;
  *param_1 = param_2;
  return 0;
}

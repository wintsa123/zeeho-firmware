// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：signalfd_poll
// 地址：0xc04bb5f0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool signalfd_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_10;

  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uStack_10 = param_4;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x33c) + 0x504;
    if (iVar1 != 0 && (code *)*param_2 != (code *)0x0) {
      (*(code *)*param_2)(param_1,iVar1,param_2);
    }
  }
  disableIRQinterrupts();
  iVar1 = next_signal(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x358,uVar2);
  if (iVar1 == 0) {
    iVar1 = next_signal(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x338) + 0x20,
                        uVar2);
    enableIRQinterrupts();
    return iVar1 != 0;
  }
  enableIRQinterrupts();
  return true;
}

// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：disk_flush_events
// 地址：0xc0525510
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_flush_events(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x224);
  if (iVar1 == 0) {
    return;
  }
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x20) = param_2 | *(uint *)(iVar1 + 0x20);
  if (*(int *)(iVar1 + 0x18) == 0) {
    mod_delayed_work_on(1,DAT_c0800854,iVar1 + 0x28,0,param_4);
    enableIRQinterrupts();
    return;
  }
  enableIRQinterrupts();
  return;
}

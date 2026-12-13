// 功能：功能未能确认；可见对 irq_to_desc、warn_slowpath_null 的调用。
// 名称：irq_wake_thread
// 地址：0xc043f1ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_wake_thread(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = irq_to_desc();
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x3c) << 0xe < 0) {
      warn_slowpath_null("kernel/irq/manage.c",0x3f5,extraout_r2,param_4);
      return;
    }
    disableIRQinterrupts();
    for (iVar1 = *(int *)(iVar1 + 0x38); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      if (*(int *)(iVar1 + 4) == param_2) {
        if (*(int *)(iVar1 + 0x14) == 0) {
          return;
        }
        __irq_wake_thread();
        return;
      }
    }
  }
  return;
}

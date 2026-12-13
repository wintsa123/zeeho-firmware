// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：__pm_runtime_barrier
// 地址：0xc058a278
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_runtime_barrier(int param_1)

{
  byte bVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 ***pppuStack_18;
  undefined4 ***pppuStack_14;

  if (*(int *)(param_1 + 0x70) == 0) {
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  else {
    del_timer(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x70) = 0;
    bVar1 = *(byte *)(param_1 + 0x98);
  }
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    enableIRQinterrupts();
    cancel_work_sync(param_1 + 0x74);
    disableIRQinterrupts();
    *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) & 0xef;
  }
  if (((*(uint *)(param_1 + 0xa0) & 0xfffffffd) == 1) ||
     ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1c) < 0)) {
    uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
    uStack_24 = 0;
    pppuStack_18 = &pppuStack_18;
    uStack_1c = 0xc043a2f9;
    pppuStack_14 = pppuStack_18;
    while ((prepare_to_wait(param_1 + 0x84,&uStack_24,2),
           (*(uint *)(param_1 + 0xa0) & 0xfffffffd) == 1 ||
           ((int)((uint)*(byte *)(param_1 + 0x98) << 0x1c) < 0))) {
      enableIRQinterrupts();
      schedule();
      disableIRQinterrupts();
    }
    finish_wait(param_1 + 0x84,&uStack_24);
  }
  return;
}

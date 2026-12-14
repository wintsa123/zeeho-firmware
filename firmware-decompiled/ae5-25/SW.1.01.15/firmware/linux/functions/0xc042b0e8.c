// 功能：CPU 解绑工作队列：关中断清理各池 CPU 绑定并标记 worker 为解绑状态，把池管理者重新绑定到新 CPU，必要时唤醒或调度。
// 名称：wq_unbind_fn
// 地址：0xc042b0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void wq_unbind_fn(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = &DAT_c0808d10;
  puVar3 = &DAT_c0808ba4;
  do {
    mutex_lock(puVar3 + 0x58);
    disableIRQinterrupts();
    puVar1 = (undefined4 *)puVar3[0x5b];
    while (puVar2 != puVar1) {
      puVar1[3] = puVar1[3] | 0x80;
      puVar1 = (undefined4 *)*puVar1;
    }
    puVar3[3] = puVar3[3] | 4;
    enableIRQinterrupts();
    mutex_unlock(puVar3 + 0x58);
    schedule();
    puVar3[0x69] = 0;
    disableIRQinterrupts();
    if (((undefined4 *)puVar3[9] != puVar3 + 9) && (puVar3[9] != 0)) {
      wake_up_process(*(undefined4 *)(puVar3[9] + 0x20));
    }
    enableIRQinterrupts();
    puVar3 = puVar3 + 0x6c;
    puVar2 = puVar2 + 0x6c;
  } while (puVar3 != &DAT_c0808f04);
  return;
}

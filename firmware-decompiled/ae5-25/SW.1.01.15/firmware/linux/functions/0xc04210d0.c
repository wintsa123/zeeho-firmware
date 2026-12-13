// 功能：功能未能确认；可见对 printk、disableIRQinterrupts 的调用。
// 名称：tasklet_kill
// 地址：0xc04210d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tasklet_kill(int param_1)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    printk(&DAT_c074d100);
  }
  while( true ) {
    disableIRQinterrupts();
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 | 1;
    if (-1 < (int)(uVar1 << 0x1f)) break;
    do {
      yield();
    } while (*(int *)(param_1 + 4) << 0x1f < 0);
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
  return;
}

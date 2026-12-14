// 功能：解冻内核线程：清全局冻结标志，thaw_workqueues 解冻工作队列，遍历内核线程调用 __thaw_task 并 schedule 让出 CPU。
// 名称：thaw_kernel_threads
// 地址：0xc0461000
// 组件：Linux
// 反编译器：Ghidra 12.2

void thaw_kernel_threads(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  DAT_c083fdbc = 0;
  printk(&DAT_c074edf8);
  thaw_workqueues();
  puVar1 = &DAT_c0803d70;
  while( true ) {
    iVar2 = puVar1[0x5c];
    puVar1 = (undefined4 *)(iVar2 + -0x170);
    if (puVar1 == &DAT_c0803d70) break;
    for (piVar3 = *(int **)(*(int *)(iVar2 + 0x1c8) + 0xc);
        piVar3 != (int *)(*(int *)(iVar2 + 0x1c8) + 0xc); piVar3 = (int *)*piVar3) {
      if ((piVar3[-0x8f] & 0x200020U) != 0) {
        __thaw_task(piVar3 + -0x92);
      }
    }
  }
  schedule();
  printk(&DAT_c074edbc);
  return;
}

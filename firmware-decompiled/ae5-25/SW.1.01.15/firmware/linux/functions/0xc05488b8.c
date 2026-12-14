// 功能：GPIO 控制器挂起：分配寄存器快照缓冲区存到 _DAT_c0848140，保存 0x80 起 12 个寄存器、0x32e4 起 3 个寄存器、0x300/800/0x340 各 6 个 GPIO 寄存器当前值，返回 0。
// 名称：gpio_suspend
// 地址：0xc05488b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_suspend(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if (_DAT_c084813c != 0) {
    printk(&DAT_c0762c1c,"gpio_suspend");
  }
  _DAT_c0848140 = kmem_cache_alloc(_DAT_c084249c,0x24000c0);
  iVar1 = 0x80;
  iVar3 = 0;
  do {
    DataSynchronizationBarrier(0xf);
    *(undefined4 *)(_DAT_c0848140 + iVar3 * 4) = *(undefined4 *)(_DAT_c0848138 + iVar1);
    iVar4 = _DAT_c0848138;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar3 != 0xc);
  DataSynchronizationBarrier(0xf);
  *(undefined4 *)(_DAT_c0848140 + 0x30) = *(undefined4 *)(_DAT_c0848138 + 0x32e4);
  iVar1 = _DAT_c0848138;
  DataSynchronizationBarrier(0xf);
  *(undefined4 *)(_DAT_c0848140 + 0x34) = *(undefined4 *)(iVar4 + 0x32e8);
  DataSynchronizationBarrier(0xf);
  iVar3 = 0x300;
  iVar4 = 0;
  *(undefined4 *)(_DAT_c0848140 + 0x38) = *(undefined4 *)(iVar1 + 0x32ec);
  do {
    puVar2 = (undefined4 *)(_DAT_c0848138 + iVar3);
    DataSynchronizationBarrier(0xf);
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 4;
    *(undefined4 *)(_DAT_c0848140 + iVar1 + 0x3c) = *puVar2;
  } while (iVar4 != 6);
  iVar1 = 800;
  iVar3 = 0;
  do {
    puVar2 = (undefined4 *)(_DAT_c0848138 + iVar1);
    DataSynchronizationBarrier(0xf);
    iVar4 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(_DAT_c0848140 + iVar4 + 0x54) = *puVar2;
  } while (iVar3 != 6);
  iVar1 = 0x340;
  iVar3 = 0;
  do {
    puVar2 = (undefined4 *)(_DAT_c0848138 + iVar1);
    DataSynchronizationBarrier(0xf);
    iVar4 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(_DAT_c0848140 + iVar4 + 0x6c) = *puVar2;
  } while (iVar3 != 6);
  return 0;
}

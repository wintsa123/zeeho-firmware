// 功能：获取 netlink 协议表锁的慢路径：置忙标志后把当前任务加入等待队列并循环 schedule，直到锁空闲，最后移除等待队列。
// 名称：netlink_table_grab.part.0
// 地址：0xc0646580
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void netlink_table_grab_part_0(void)

{
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_24 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_20 = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
  uStack_1c = 0xc0434289;
  add_wait_queue_exclusive(&DAT_c082f928,&uStack_24);
  **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 2;
  if (_DAT_c084c480 != 0) {
    do {
      enableIRQinterrupts();
      schedule();
      disableIRQinterrupts();
      **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 2;
    } while (_DAT_c084c480 != 0);
  }
  **(undefined4 **)(((uint)auStack_28 & 0xffffe000) + 0xc) = 0;
  remove_wait_queue(&DAT_c082f928,&uStack_24);
  return;
}

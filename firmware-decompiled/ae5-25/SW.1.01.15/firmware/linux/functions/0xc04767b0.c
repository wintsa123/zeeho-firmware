// 功能：输出 /proc/slabinfo：打印版本、表头并逐缓存输出对象数、大小、每 slab 对象数与统计。
// 名称：slab_show
// 地址：0xc04767b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 slab_show(undefined4 param_1,int param_2)

{
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;

  if (DAT_c0818bc0 == param_2) {
    seq_puts(param_1,"slabinfo - version: 2.1\n");
    seq_puts(param_1,
             "# name            <active_objs> <num_objs> <objsize> <objperslab> <pagesperslab>");
    seq_puts(param_1," : tunables <limit> <batchcount> <sharedfactor>");
    seq_puts(param_1," : slabdata <active_slabs> <num_slabs> <sharedavail>");
    seq_putc(param_1,10);
  }
  __memzero(&uStack_40,0x28);
  get_slabinfo(param_2 + -0x44,&uStack_40);
  seq_printf(param_1,"%-17s %6lu %6lu %6u %4u %4d",*(undefined4 *)(param_2 + -4),uStack_40,uStack_3c
             ,*(undefined4 *)(param_2 + -0x34),uStack_20,1 << (uStack_1c & 0xff));
  seq_printf(param_1," : tunables %4u %4u %4u",uStack_2c,uStack_28,uStack_24);
  seq_printf(param_1," : slabdata %6lu %6lu %6lu",uStack_38,uStack_34,uStack_30);
  slabinfo_show_stats(param_1,param_2 + -0x44);
  seq_putc(param_1,10);
  return 0;
}

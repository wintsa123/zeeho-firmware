// 功能：功能未能确认；可见对 iterate_supers、iterate_bdevs 的调用。
// 名称：do_sync_work
// 地址：0xc04adff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_sync_work(undefined4 param_1)

{
  undefined4 uStack_1c;

  uStack_1c = 0;
  iterate_supers(0xc04adfdd,&uStack_1c);
  iterate_supers(0xc04ae129,&uStack_1c);
  iterate_bdevs(0xc04adff1,0);
  iterate_supers(0xc04adfdd,&uStack_1c);
  iterate_supers(0xc04ae129,&uStack_1c);
  iterate_bdevs(0xc04adff1,0);
  printk("Emergency Sync complete\n");
  kfree(param_1);
  return;
}

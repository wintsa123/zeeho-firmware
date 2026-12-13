// 功能：功能未能确认；可见对 wakeup_flusher_threads、iterate_supers 的调用。
// 名称：sys_sync
// 地址：0xc04ae1a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_sync(void)

{
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_10 = 0;
  uStack_c = 1;
  wakeup_flusher_threads(0,2);
  iterate_supers(0xc04adfdd,0);
  iterate_supers(0xc04ae129,&uStack_10);
  iterate_supers(0xc04ae129,&uStack_c);
  iterate_bdevs(0xc04adff1,0);
  iterate_bdevs(0xc04adfe9,0);
  if (_DAT_c0842384 == 0) {
    return 0;
  }
  laptop_sync_completion();
  return 0;
}

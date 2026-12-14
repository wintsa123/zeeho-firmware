// 功能：紧急同步工作函数：通过 iterate_supers 两次遍历执行 sync_inodes_one_sb 与 sync_fs_one_sb 同步各文件系统，再用 iterate_bdevs 对块设备执行 __sync_blockdev(两轮)，打印字符串 "Emergency Sync complete"，最后 kfree 释放工作参数。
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

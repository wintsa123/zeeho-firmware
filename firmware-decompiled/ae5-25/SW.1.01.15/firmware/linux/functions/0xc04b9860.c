// 功能：功能未能确认；可见对 warn_slowpath_fmt、printk 的调用。
// 名称：idr_callback
// 地址：0xc04b9860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 idr_callback(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (DAT_c0844950 == '\0') {
    DAT_c0844950 = '\x01';
    warn_slowpath_fmt("fs/notify/inotify/inotify_fsnotify.c",0x94,
                      "inotify closing but id=%d for fsn_mark=%p in group=%p still in idr.  Probably leaking memory\n"
                      ,param_1,param_2,param_3);
    if (param_2 != 0) {
      printk(&DAT_c07565c0,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c),
             *(undefined4 *)(param_2 + 0x2c));
    }
  }
  return 0;
}

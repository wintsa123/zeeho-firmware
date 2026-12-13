// 功能：功能未能确认；可见对 get_super、filemap_write_and_wait 的调用。
// 名称：fsync_bdev
// 地址：0xc04b3ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsync_bdev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  uVar2 = get_super();
  if ((int)uVar2 == 0) {
    uVar1 = 0;
    if (param_1 != 0) {
      uVar1 = filemap_write_and_wait
                        (*(undefined4 *)(*(int *)(param_1 + 8) + 0x20),
                         (int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
      return uVar1;
    }
  }
  else {
    uVar1 = sync_filesystem();
    drop_super((int)uVar2);
  }
  return uVar1;
}

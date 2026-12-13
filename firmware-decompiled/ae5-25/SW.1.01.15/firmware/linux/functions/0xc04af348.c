// 功能：功能未能确认；可见对 thaw_bdev、printk 的调用。
// 名称：do_thaw_one
// 地址：0xc04af348
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_thaw_one(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    while (iVar1 = thaw_bdev(iVar1,param_1), iVar1 == 0) {
      printk(&DAT_c0755f70,*(undefined4 *)(param_1 + 0x6c));
      iVar1 = *(int *)(param_1 + 0x6c);
      if (iVar1 == 0) {
        return;
      }
    }
  }
  return;
}

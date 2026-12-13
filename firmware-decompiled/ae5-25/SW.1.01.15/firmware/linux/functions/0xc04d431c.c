// 功能：功能未能确认；可见对 sync_filesystem 的调用。
// 名称：squashfs_remount
// 地址：0xc04d431c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_remount(undefined4 param_1,uint *param_2)

{
  sync_filesystem();
  *param_2 = *param_2 | 1;
  return 0;
}

// 功能：功能未能确认；可见对 vfs_kern_mount_part_0 的调用。
// 名称：vfs_submount
// 地址：0xc04a5bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_submount(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(undefined **)(*(int *)(param_1 + 0x5c) + 0x2b4) != &DAT_c0808774) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffed;
  }
  uVar1 = vfs_kern_mount_part_0(param_2,0x4000000);
  return uVar1;
}

// 功能：尝试为 mount 克隆获取写权限：若 mount 非只读且 sb 非只读则递增 mnt_writers 返回 0，否则返回 -EROFS；是 mnt_want_write 的快速路径之一。
// 名称：mnt_clone_write
// 地址：0xc04a5868
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mnt_clone_write(int param_1)

{
  if (((*(uint *)(param_1 + 8) & 0x40) == 0) &&
     (-1 < *(int *)(*(int *)(param_1 + 4) + 0x34) << 0x1f)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    return 0;
  }
  return 0xffffffe2;
}

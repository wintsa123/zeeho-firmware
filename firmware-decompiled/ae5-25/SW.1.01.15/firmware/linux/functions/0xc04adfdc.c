// 功能：功能未能确认；可见对 sync_inodes_sb 的调用。
// 名称：sync_inodes_one_sb
// 地址：0xc04adfdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_inodes_one_sb(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1f < 0) {
    return;
  }
  sync_inodes_sb();
  return;
}

// 功能：功能未能确认；FUSE的更新路径（fuse_update_ctime），调用 fuse_update_ctime_part_0。
// 名称：fuse_update_ctime
// 地址：0xc04e27a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_update_ctime(int param_1)

{
  if (*(int *)(param_1 + 0xc) << 0x18 < 0) {
    return;
  }
  fuse_update_ctime_part_0();
  return;
}

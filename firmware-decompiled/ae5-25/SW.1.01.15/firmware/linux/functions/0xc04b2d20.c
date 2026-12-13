// 功能：功能未能确认；可见对 filemap_write_and_wait 的调用。
// 名称：sync_blockdev
// 地址：0xc04b2d20
// 组件：Linux
// 反编译器：Ghidra 12.2

void sync_blockdev(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
  return;
}

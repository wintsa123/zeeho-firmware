// 功能：功能未能确认；可见对 filemap_flush、filemap_write_and_wait 的调用。
// 名称：__sync_blockdev
// 地址：0xc04b40d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sync_blockdev(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    filemap_flush(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
    return;
  }
  filemap_write_and_wait();
  return;
}

// 功能：按模式同步块设备：bdev 为空直接返回；param_2 为 0 时用 filemap_flush 仅发起异步回写，非 0 时用 filemap_write_and_wait 写回并等待完成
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

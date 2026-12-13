// 功能：通过过程链接表转发对 dm_sync_deinit 的调用。
// 名称：dm_sync_deinit
// 地址：0xdd740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_deinit(void)

{
  dm_sync_deinit();
  return;
}

// 功能：解除磁盘事件阻塞的简单封装，转调 __disk_unblock_events。
// 名称：disk_unblock_events
// 地址：0xc0525500
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_unblock_events(int param_1)

{
  if (*(int *)(param_1 + 0x224) == 0) {
    return;
  }
  __disk_unblock_events(param_1,0);
  return;
}

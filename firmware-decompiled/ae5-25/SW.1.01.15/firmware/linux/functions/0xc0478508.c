// 功能：停止指定节点的 kcompactd 线程：调用 kthread_stop 并清理 pgdat 中的 kcompactd 相关指针/状态。
// 名称：kcompactd_stop
// 地址：0xc0478508
// 组件：Linux
// 反编译器：Ghidra 12.2

void kcompactd_stop(void)

{
  if (DAT_c08344d8 != 0) {
    kthread_stop();
    DAT_c08344d8 = 0;
  }
  return;
}

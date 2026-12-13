// 功能：功能未能确认；可见对 kthread_stop 的调用。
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

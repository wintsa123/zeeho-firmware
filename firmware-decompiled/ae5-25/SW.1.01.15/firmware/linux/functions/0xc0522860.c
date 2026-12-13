// 功能：将调用转交给 mutex_unlock。
// 名称：blk_mq_enable_hotplug
// 地址：0xc0522860
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_enable_hotplug(void)

{
  mutex_unlock(&DAT_c081c748);
  return;
}

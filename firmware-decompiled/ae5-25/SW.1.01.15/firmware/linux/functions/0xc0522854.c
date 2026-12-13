// 功能：将调用转交给 mutex_lock。
// 名称：blk_mq_disable_hotplug
// 地址：0xc0522854
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_disable_hotplug(void)

{
  mutex_lock(&DAT_c081c748);
  return;
}

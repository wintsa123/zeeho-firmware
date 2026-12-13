// 功能：将调用转交给 flush_work。
// 名称：cpuset_wait_for_hotplug
// 地址：0xc045d310
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_wait_for_hotplug(void)

{
  flush_work(&DAT_c0817ce8);
  return;
}

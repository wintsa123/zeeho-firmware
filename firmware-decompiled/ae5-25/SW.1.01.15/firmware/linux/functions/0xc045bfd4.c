// 功能：将调用转交给 flush_workqueue。
// 名称：cpuset_post_attach
// 地址：0xc045bfd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpuset_post_attach(void)

{
  flush_workqueue(_DAT_c08422a0);
  return;
}

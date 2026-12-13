// 功能：功能未能确认；可见对 put_css_set、dec_ucount 的调用。
// 名称：free_cgroup_ns
// 地址：0xc0457e48
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_cgroup_ns(int param_1)

{
  put_css_set(*(undefined4 *)(param_1 + 0x18));
  dec_ucount(*(undefined4 *)(param_1 + 0x14),6);
  proc_free_inum(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1);
  return;
}

// 功能：返回表达式 *(uint *)(*param_1 + 0x68) & 1 的值。
// 名称：cgroup_read_notify_on_release
// 地址：0xc0456268
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cgroup_read_notify_on_release(int *param_1)

{
  return *(uint *)(*param_1 + 0x68) & 1;
}

// 功能：返回表达式 (*(uint *)(*param_1 + 0x68) & 3) >> 1 的值。
// 名称：cgroup_clone_children_read
// 地址：0xc0456274
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cgroup_clone_children_read(int *param_1)

{
  return (*(uint *)(*param_1 + 0x68) & 3) >> 1;
}

// 功能：proc_pid_get_link：proc pid 链接的 get_link 入口；对空 inode 返回 -EINVAL，否则转发到 proc_pid_get_link.part.0 完成权限检查、路径获取和 nd_jump_link。
// 名称：proc_pid_get_link
// 地址：0xc04c5940
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_pid_get_link(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xfffffff6;
  }
  uVar1 = proc_pid_get_link_part_0();
  return uVar1;
}

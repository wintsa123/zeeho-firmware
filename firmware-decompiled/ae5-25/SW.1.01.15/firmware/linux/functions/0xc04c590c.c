// 功能：proc_pid_get_link.part.0：proc pid 符号链接解析的公共部分；proc_fd_access_allowed 做权限检查失败返回 -EACCES，调用 inode 的 get_link 回调取得 path，成功则 nd_jump_link 跳转到该路径。
// 名称：proc_pid_get_link.part.0
// 地址：0xc04c590c
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_pid_get_link_part_0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [12];

  iVar1 = proc_fd_access_allowed(param_2);
  if (iVar1 == 0) {
    return -0xd;
  }
  iVar1 = (**(code **)(param_2 + -0x20))(param_1,auStack_18);
  if (iVar1 == 0) {
    nd_jump_link(auStack_18);
  }
  return iVar1;
}

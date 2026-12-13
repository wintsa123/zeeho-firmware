// 功能：功能未能确认；可见对 proc_fd_access_allowed、nd_jump_link 的调用。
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

// 功能：功能未能确认；可见对 __wake_up_parent、do_notify_parent 的调用。
// 名称：__ptrace_detach.part.0
// 地址：0xc0423d94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ptrace_detach_part_0(int param_1,int param_2)

{
  int iVar1;

  if (-1 < *(int *)(param_2 + 0x1a0)) {
    if (param_2 + 0x240 != *(int *)(param_2 + 0x240)) {
      return 0;
    }
    if (*(int *)(*(int *)(param_2 + 0x1f0) + 0x338) == *(int *)(param_1 + 0x338)) {
      if ((*(int *)(*(int *)(param_1 + 0x33c) + 0x144) != 1) &&
         ((*(uint *)(*(int *)(param_1 + 0x33c) + 0x148) & 2) == 0)) {
        return 0;
      }
      __wake_up_parent(param_2,param_1);
    }
    else {
      iVar1 = do_notify_parent(param_2);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  *(undefined4 *)(param_2 + 0x198) = 0x10;
  return 1;
}

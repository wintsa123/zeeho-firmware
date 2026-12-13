// 功能：功能未能确认；可见对 proc_pid_get_link_part_0 的调用。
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

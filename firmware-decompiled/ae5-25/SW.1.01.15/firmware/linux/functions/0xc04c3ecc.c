// 功能：功能未能确认；可见对 proc_pid_lookup、proc_lookup 的调用。
// 名称：proc_root_lookup
// 地址：0xc04c3ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_root_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = proc_pid_lookup();
  if (iVar1 == 0) {
    return;
  }
  proc_lookup(param_1,param_2,param_3);
  return;
}

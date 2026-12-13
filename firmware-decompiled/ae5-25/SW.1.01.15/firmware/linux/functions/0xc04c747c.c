// 功能：功能未能确认；可见对 remove_proc_subtree 的调用。
// 名称：proc_remove
// 地址：0xc04c747c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_remove(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  remove_proc_subtree(param_1 + 0x55,*(undefined4 *)(param_1 + 0x28));
  return;
}

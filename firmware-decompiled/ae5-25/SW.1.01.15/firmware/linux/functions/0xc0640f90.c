// 功能：功能未能确认；可见对 free_percpu、kfree 的调用。
// 名称：free_tcf
// 地址：0xc0640f90
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_tcf(int param_1)

{
  free_percpu(*(undefined4 *)(param_1 + 8));
  free_percpu(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1 + -0x88);
  return;
}

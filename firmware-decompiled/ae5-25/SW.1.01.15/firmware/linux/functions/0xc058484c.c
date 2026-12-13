// 功能：功能未能确认；可见对 klist_put 的调用。
// 名称：subsys_dev_iter_exit
// 地址：0xc058484c
// 组件：Linux
// 反编译器：Ghidra 12.2

void subsys_dev_iter_exit(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    klist_put(*(int *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

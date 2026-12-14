// 功能：结束子系统设备迭代：释放 klist 节点引用并把迭代器当前位置清空。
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

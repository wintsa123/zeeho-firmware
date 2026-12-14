// 功能：初始化硬件地址列表：把 list 的 next/prev 都指向自身形成空双向链表，并把条目计数清零。
// 名称：__hw_addr_init
// 地址：0xc062d9bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __hw_addr_init(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

// 功能：功能未能确认；可见对 vfree、kfree 的调用。
// 名称：free_partitions
// 地址：0xc0527988
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_partitions(int param_1)

{
  vfree(*(undefined4 *)(param_1 + 0x24));
  kfree(param_1);
  return;
}

// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：shmem_put_super
// 地址：0xc0470b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_put_super(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 600));
  *(undefined4 *)(param_1 + 600) = 0;
  return;
}

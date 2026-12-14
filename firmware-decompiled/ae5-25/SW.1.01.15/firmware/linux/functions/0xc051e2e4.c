// 功能：清空指定队列关联的全部 icq：在锁和关中断保护下遍历 ioc 的 icq_list，逐一销毁队列匹配的 icq 并从列表移除。
// 名称：ioc_clear_queue
// 地址：0xc051e2e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ioc_clear_queue(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2d8);
  while (param_1 + 0x2d8 != iVar1) {
    ioc_destroy_icq(*(int *)(param_1 + 0x2d8) + -8);
    iVar1 = *(int *)(param_1 + 0x2d8);
  }
  return;
}

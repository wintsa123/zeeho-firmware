// 功能：校验 chunk 链表节点的后向回链：next 非空且 next->prev 指向该节点
// 名称：FUN_00431aae
// 地址：0x431aae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00431aae(int param_1)

{
  undefined1 uVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) || (param_1 != **(int **)(param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

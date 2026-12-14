// 功能：校验节点的 prev 指针有效：node 非空、node->prev 非空且 node->prev->next 指回 node。
// 名称：FUN_00424e76
// 地址：0x424e76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00424e76(int param_1)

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

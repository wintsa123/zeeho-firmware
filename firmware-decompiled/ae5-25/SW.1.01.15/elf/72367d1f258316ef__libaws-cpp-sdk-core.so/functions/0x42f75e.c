// 功能：校验节点的后向回链：param_1 非空、其 next 非空且 next->prev 指回自身时返回 1
// 名称：FUN_0042f75e
// 地址：0x42f75e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0042f75e(int param_1)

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

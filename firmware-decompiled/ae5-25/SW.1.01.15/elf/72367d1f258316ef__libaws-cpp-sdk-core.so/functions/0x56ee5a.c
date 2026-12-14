// 功能：校验节点 prev 关系有效：节点非空、prev 非空且 prev->next 指回该节点时返回1。
// 名称：FUN_0056ee5a
// 地址：0x56ee5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0056ee5a(int param_1)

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

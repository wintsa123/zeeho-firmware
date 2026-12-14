// 功能：校验节点 next 链接：节点及 next 指针非空且 next 节点的 prev 回指当前节点时返回 1。
// 名称：FUN_0056a15e
// 地址：0x56a15e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0056a15e(int param_1)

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

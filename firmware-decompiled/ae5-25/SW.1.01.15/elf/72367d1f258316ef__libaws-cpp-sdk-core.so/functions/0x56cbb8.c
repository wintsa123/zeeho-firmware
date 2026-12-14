// 功能：校验链表节点 prev 链接：节点与 prev 非空且 prev 节点 next 回指当前节点时返回 1。
// 名称：FUN_0056cbb8
// 地址：0x56cbb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0056cbb8(int *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1 != *(int **)(*param_1 + 4))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

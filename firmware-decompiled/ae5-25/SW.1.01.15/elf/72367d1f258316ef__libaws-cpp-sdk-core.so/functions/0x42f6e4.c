// 功能：校验链表节点的四指针布局：要求 head.next 非空、head.prev 为空、tail.prev 非空、tail.next 为空，全部满足返回 1
// 名称：FUN_0042f6e4
// 地址：0x42f6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042f6e4(int *param_1)

{
  undefined4 uVar1;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] != 0)) ||
     ((param_1[3] == 0 || (param_1[2] != 0)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

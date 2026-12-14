// 功能：校验链表结构是否有效：头指针非空、头节点 prev 与尾哨兵 next 为空，首尾关系自洽时返回1。
// 名称：FUN_00563770
// 地址：0x563770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00563770(int *param_1)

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

// 功能：校验节点与下一节点的双向链接：next 非空且 next 的 prev 指向该节点
// 名称：FUN_00440140
// 地址：0x440140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00440140(int *param_1)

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

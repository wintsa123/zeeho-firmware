// 功能：迭代器前进到下一个目录条目：当前节点为空或已到达尾哨兵时上报错误0x19，否则取下一节点更新当前节点并返回0。
// 名称：aws_directory_entry_iterator_next
// 地址：0x5645e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_entry_iterator_next(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 0x14);
  if ((piVar3 == (int *)0x0) || (iVar4 = *piVar3, iVar1 = FUN_0056395c(param_1), iVar4 == iVar1)) {
    uVar2 = FUN_005635e4(0x19);
  }
  else {
    uVar2 = FUN_005639f0(piVar3);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

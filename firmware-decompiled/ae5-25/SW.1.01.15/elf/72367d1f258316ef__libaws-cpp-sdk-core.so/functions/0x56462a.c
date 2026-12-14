// 功能：迭代器回退到上一个目录条目：当前节点为空或已是首节点时上报错误0x19，否则取前驱更新当前节点并返回0。
// 名称：aws_directory_entry_iterator_previous
// 地址：0x56462a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_directory_entry_iterator_previous(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if ((iVar3 == 0) || (iVar1 = FUN_005638c8(param_1), iVar3 == iVar1)) {
    uVar2 = FUN_005635e4(0x19);
    return uVar2;
  }
  uVar2 = FUN_00563ab0(iVar3);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return 0;
}

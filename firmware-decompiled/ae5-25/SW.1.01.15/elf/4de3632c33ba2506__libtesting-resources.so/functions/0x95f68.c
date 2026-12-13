// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<int*>,int*>
// 地址：0x95f68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::copy<std::move_iterator<int*>,int*>(void)

{
  int *piVar1;

  piVar1 = copy<std::move_iterator<int*>,int*>();
  return piVar1;
}

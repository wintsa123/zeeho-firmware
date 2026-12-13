// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<int*>
// 地址：0x9670c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::__miter_base<int*>(int *param_1)

{
  int *piVar1;

  piVar1 = __miter_base<int*>(param_1);
  return piVar1;
}

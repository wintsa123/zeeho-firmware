// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<int_const&>
// 地址：0x1c3934
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * std::forward<int_const&>(type *param_1)

{
  int *piVar1;

  piVar1 = forward<int_const&>(param_1);
  return piVar1;
}

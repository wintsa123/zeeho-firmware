// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<false,void**,void**>
// 地址：0x168040
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__copy_move_a2<false,void**,void**>(void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = __copy_move_a2<false,void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}

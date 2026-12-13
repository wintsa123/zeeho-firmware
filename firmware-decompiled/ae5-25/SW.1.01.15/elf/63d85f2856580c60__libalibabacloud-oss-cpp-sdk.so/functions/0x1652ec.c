// 功能：通过过程链接表转发对 std::__miter_base 的调用。
// 名称：__miter_base<void**>
// 地址：0x1652ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__miter_base<void**>(void **param_1)

{
  void **ppvVar1;

  ppvVar1 = __miter_base<void**>(param_1);
  return ppvVar1;
}

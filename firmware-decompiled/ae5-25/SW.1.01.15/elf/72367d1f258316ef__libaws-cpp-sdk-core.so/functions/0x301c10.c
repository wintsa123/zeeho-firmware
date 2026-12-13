// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<std::move_iterator<void**>,void**>
// 地址：0x301c10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::copy<std::move_iterator<void**>,void**>(void)

{
  void **ppvVar1;

  ppvVar1 = copy<std::move_iterator<void**>,void**>();
  return ppvVar1;
}

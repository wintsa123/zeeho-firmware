// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::thread>
// 地址：0x1656b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread * std::forward<std::thread>(type *param_1)

{
  thread *ptVar1;

  ptVar1 = forward<std::thread>(param_1);
  return ptVar1;
}

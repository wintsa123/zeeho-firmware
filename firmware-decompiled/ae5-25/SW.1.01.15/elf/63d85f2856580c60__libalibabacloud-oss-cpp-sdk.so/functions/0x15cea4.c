// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::pair<std::thread::id_const,std::thread>const&>
// 地址：0x15cea4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::forward<std::pair<std::thread::id_const,std::thread>const&>(type *param_1)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<std::thread::id_const,std::thread>const&>(param_1);
  return ppVar1;
}

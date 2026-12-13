// 功能：通过过程链接表转发对 std::__invoke 的调用。
// 名称：__invoke<std::function<void()>const&>
// 地址：0x2f7d08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__invoke<std::function<void()>const&>(function *param_1)

{
  __invoke<std::function<void()>const&>(param_1);
  return;
}

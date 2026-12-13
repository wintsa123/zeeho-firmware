// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Event::EventHeaderValue>
// 地址：0x2fb8fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EventHeaderValue * std::forward<Aws::Utils::Event::EventHeaderValue>(type *param_1)

{
  EventHeaderValue *pEVar1;

  pEVar1 = forward<Aws::Utils::Event::EventHeaderValue>(param_1);
  return pEVar1;
}

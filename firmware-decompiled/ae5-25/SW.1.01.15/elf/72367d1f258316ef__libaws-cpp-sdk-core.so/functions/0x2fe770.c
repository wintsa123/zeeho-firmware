// 功能：通过过程链接表转发对 std::thread::thread 的调用。
// 名称：thread<std::function<void()>,,void>
// 地址：0x2fe770
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::thread<std::function<void()>,,void>(thread *this,function *param_1)

{
  thread<std::function<void()>,,void>(this,param_1);
  return;
}

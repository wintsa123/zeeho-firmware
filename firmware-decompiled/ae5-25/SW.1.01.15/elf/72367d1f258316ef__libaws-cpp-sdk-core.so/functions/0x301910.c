// 功能：通过过程链接表转发对 std::future::future 的调用。
// 名称：future
// 地址：0x301910
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::future<void>::future(future<void> *this,shared_ptr *param_1)

{
  future(this,param_1);
  return;
}

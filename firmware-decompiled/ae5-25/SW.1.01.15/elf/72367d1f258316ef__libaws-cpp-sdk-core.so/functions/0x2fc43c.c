// 功能：通过过程链接表转发对 std::__shared_ptr::reset 的调用。
// 名称：reset
// 地址：0x2fc43c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2>::reset
          (__shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface,(__gnu_cxx::_Lock_policy)2> *this
          )

{
  reset(this);
  return;
}

// 功能：通过过程链接表转发对 std::__shared_count::_M_get_use_count 的调用。
// 名称：_M_get_use_count
// 地址：0x2e7e68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_get_use_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  _M_get_use_count(this);
  return;
}

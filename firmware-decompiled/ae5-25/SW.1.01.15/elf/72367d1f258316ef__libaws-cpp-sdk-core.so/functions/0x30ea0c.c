// 功能：通过过程链接表转发对 std::_Sp_counted_base::_M_add_ref_lock 的调用。
// 名称：_M_add_ref_lock
// 地址：0x30ea0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  _M_add_ref_lock(this);
  return;
}

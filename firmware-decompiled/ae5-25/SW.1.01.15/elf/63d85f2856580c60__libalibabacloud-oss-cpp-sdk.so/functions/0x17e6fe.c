// 功能：功能未能确认；可见对 _M_get_use_count 的调用。
// 名称：_M_unique
// 地址：0x17e6fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_unique() const */

bool __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_unique
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  int iVar1;

  iVar1 = _M_get_use_count(this);
  return iVar1 == 1;
}

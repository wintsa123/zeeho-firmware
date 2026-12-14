// 功能：判断 shared_ptr 控制块是否唯一持有：调用 _M_get_use_count 并比较是否等于 1。
// 名称：_M_unique
// 地址：0x3fc80e
// 组件：libaws-cpp-sdk-core.so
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

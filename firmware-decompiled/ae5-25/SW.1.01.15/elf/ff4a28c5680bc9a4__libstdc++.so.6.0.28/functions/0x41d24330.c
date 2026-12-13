// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr
// 地址：0x41d24330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl const,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr() */

void __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl_const,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr(__shared_ptr<std::filesystem::__cxx11::filesystem_error::_Impl_const,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}

// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x2baf2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(std::__shared_count<(__gnu_cxx::_Lock_policy)2>
   const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  if (*(int *)this != 0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
  }
  return this;
}

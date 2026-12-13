// 功能：__shared_count：执行赋值操作。
// 名称：operator=
// 地址：0x192adc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__shared_count<(__gnu_cxx::_Lock_policy)2>
   const&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::operator=
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,__shared_count *param_1)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this_00;

  this_00 = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)param_1;
  if (this_00 != *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this) {
    if (this_00 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this_00);
    }
    if (*(int *)this != 0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
    }
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this = this_00;
  }
  return this;
}

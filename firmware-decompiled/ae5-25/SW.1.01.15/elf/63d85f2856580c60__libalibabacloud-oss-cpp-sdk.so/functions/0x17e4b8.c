// 功能：__weak_count：执行赋值操作。
// 名称：operator=
// 地址：0x17e4b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__weak_count<(__gnu_cxx::_Lock_policy)2>::TEMPNAMEPLACEHOLDERVALUE(std::__weak_count<(__gnu_cxx::_Lock_policy)2>&&)
    */

__weak_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_count<(__gnu_cxx::_Lock_policy)2>::operator=
          (__weak_count<(__gnu_cxx::_Lock_policy)2> *this,__weak_count *param_1)

{
  if (*(int *)this != 0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_weak_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}

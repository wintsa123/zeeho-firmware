// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x3f919c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(std::__weak_count<(__gnu_cxx::_Lock_policy)2>
   const&, std::nothrow_t) */

int * std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count(int *param_1,int *param_2)

{
  char cVar1;

  *param_1 = *param_2;
  if ((*param_1 != 0) &&
     (cVar1 = _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock_nothrow
                        ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)*param_1), cVar1 != '\x01')
     ) {
    *param_1 = 0;
  }
  return param_1;
}

// 功能：功能未能确认；可见对 _M_init_functor 的调用。
// 名称：_M_init_functor
// 地址：0x21ebcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_init_functor(std::_Any_data&, void (*&&)(unsigned int, long long, long long, void*))
    */

void std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
     _M_init_functor(_Any_data *param_1,_func_void_uint_longlong_longlong_void_ptr *param_2)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(unsigned_int,long_long,long_long,void*)>(param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}

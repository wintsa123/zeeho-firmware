// 功能：构造 function 对象。
// 名称：function<void(*)(aws_signable*),void,void>
// 地址：0x3f2600
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (aws_signable*)>::function<void (*)(aws_signable*), void, void>(void
   (*)(aws_signable*)) */

_Any_data * __thiscall
std::function<void(aws_signable*)>::function<void(*)(aws_signable*),void,void>
          (function<void(aws_signable*)> *this,_func_void_aws_signable_ptr *param_1)

{
  function<void(aws_signable*)> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_void_aws_signable_ptr *local_18;
  function<void(aws_signable*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::_Base_manager<void(*)(aws_signable*)>::
          _M_not_empty_function<void(aws_signable*)>(local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<void(*&)(aws_signable*)>((_func_void_aws_signable_ptr *)&local_18);
    _Function_base::_Base_manager<void(*)(aws_signable*)>::_M_init_functor
              ((_Any_data *)pfVar1,(_func_void_aws_signable_ptr *)ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<void(aws_signable*),void(*)(aws_signable*)>::_M_invoke;
    *(code **)(local_14 + 8) = _Function_base::_Base_manager<void(*)(aws_signable*)>::_M_manager;
  }
  return (_Any_data *)local_14;
}

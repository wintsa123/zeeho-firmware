// 功能：构造 function 对象。
// 名称：function<std::iostream*(*)(),void,void>
// 地址：0x3154ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::iostream* ()>::function<std::iostream* (*)(), void, void>(std::iostream*
   (*)()) */

_Any_data * __thiscall
std::function<std::iostream*()>::function<std::iostream*(*)(),void,void>
          (function<std::iostream*()> *this,_func_iostream_ptr *param_1)

{
  function<std::iostream*()> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_iostream_ptr *local_18;
  function<std::iostream*()> *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::_Base_manager<std::iostream*(*)()>::
          _M_not_empty_function<std::iostream*()>(local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<std::iostream*(*&)()>((_func_iostream_ptr *)&local_18);
    _Function_base::_Base_manager<std::iostream*(*)()>::_M_init_functor
              ((_Any_data *)pfVar1,(_func_iostream_ptr *)ptVar3);
    *(code **)(local_14 + 0xc) = _Function_handler<std::iostream*(),std::iostream*(*)()>::_M_invoke;
    *(code **)(local_14 + 8) = _Function_base::_Base_manager<std::iostream*(*)()>::_M_manager;
  }
  return (_Any_data *)local_14;
}

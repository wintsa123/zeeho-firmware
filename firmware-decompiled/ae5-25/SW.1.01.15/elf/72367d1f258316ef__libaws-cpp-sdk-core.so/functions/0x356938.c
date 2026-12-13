// 功能：构造 function 对象。
// 名称：function<void(*)(),void,void>
// 地址：0x356938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::function<void (*)(), void, void>(void (*)()) */

_Any_data * __thiscall
std::function<void()>::function<void(*)(),void,void>(function<void()> *this,_func_void *param_1)

{
  function<void()> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_void *local_18;
  function<void()> *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::_Base_manager<void(*)()>::_M_not_empty_function<void()>(local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<void(*&)()>((_func_void *)&local_18);
    _Function_base::_Base_manager<void(*)()>::_M_init_functor
              ((_Any_data *)pfVar1,(_func_void *)ptVar3);
    *(code **)(local_14 + 0xc) = _Function_handler<void(),void(*)()>::_M_invoke;
    *(code **)(local_14 + 8) = _Function_base::_Base_manager<void(*)()>::_M_manager;
  }
  return (_Any_data *)local_14;
}

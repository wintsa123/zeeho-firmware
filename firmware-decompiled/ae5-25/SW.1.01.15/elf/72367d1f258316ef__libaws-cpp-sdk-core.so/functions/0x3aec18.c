// 功能：构造 function 对象。
// 名称：function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
// 地址：0x3aec18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>::function<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string), void, void>(bool (*)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string)) */

_Any_data * __thiscall
std::function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>::
function<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),void,void>
          (function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
           *this,_func_bool_string_ptr_string_ptr_string *param_1)

{
  function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
  *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_bool_string_ptr_string_ptr_string *local_18;
  function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::
          _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
          ::
          _M_not_empty_function<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                    (local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<bool(*&)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
                       ((_func_bool_string_ptr_string_ptr_string *)&local_18);
    _Function_base::
    _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
    ::_M_init_functor((_Any_data *)pfVar1,(_func_bool_string_ptr_string_ptr_string *)ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::
         _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
         ::_M_manager;
  }
  return (_Any_data *)local_14;
}

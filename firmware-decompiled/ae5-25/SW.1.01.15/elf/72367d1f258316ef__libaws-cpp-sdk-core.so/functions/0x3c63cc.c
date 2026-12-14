// 功能：管理 std::function 中 SsoSession const 属性读取成员函数指针的类型擦除状态（复制/销毁/取址）。
// 名称：_M_manager
// 地址：0x3c63cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >::_M_manager(std::_Any_data&, std::_Any_data
   const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
::_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  _Simple_type_wrapper **pp_Var2;
  _Simple_type_wrapper *p_Var3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>
                ::typeinfo;
    break;
  case 1:
    pp_Var2 = _Any_data::
              _M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>*>
                        (param_1);
    p_Var3 = (_Simple_type_wrapper *)_M_get_pointer(param_2);
    *pp_Var2 = p_Var3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}

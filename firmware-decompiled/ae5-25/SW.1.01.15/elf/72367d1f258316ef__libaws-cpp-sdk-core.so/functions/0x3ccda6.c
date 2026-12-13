// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_clone
// 地址：0x3ccda6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >::_M_clone(std::_Any_data&, std::_Any_data
   const&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
     ::_M_clone(_Any_data *param_1,_Any_data *param_2)

{
  _Simple_type_wrapper *p_Var1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  p_Var1 = _Any_data::
           _M_access<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
                     (param_2);
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(8,pvVar2);
  uVar4 = *(undefined4 *)(p_Var1 + 4);
  *puVar3 = *(undefined4 *)p_Var1;
  puVar3[1] = uVar4;
  return;
}

// 功能：调用 operator_new 分配对象存储空间。
// 名称：_M_init_functor
// 地址：0x3c632a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::_Simple_type_wrapper<std::__cxx11::string const&
   (Aws::Config::Profile::SsoSession::*)() const> >::_M_init_functor(std::_Any_data&,
   std::_Simple_type_wrapper<std::__cxx11::string const& (Aws::Config::Profile::SsoSession::*)()
   const>&&, std::integral_constant<bool, true>) */

void std::_Function_base::
     _Base_manager<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>>
     ::_M_init_functor(_Any_data *param_1,_Simple_type_wrapper *param_2)

{
  type *ptVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  ptVar1 = move<std::_Simple_type_wrapper<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession::*)()const>&>
                     (param_2);
  pvVar2 = (void *)_Any_data::_M_access(param_1);
  puVar3 = operator_new(8,pvVar2);
  uVar4 = *(undefined4 *)(ptVar1 + 4);
  *puVar3 = *(undefined4 *)ptVar1;
  puVar3[1] = uVar4;
  return;
}

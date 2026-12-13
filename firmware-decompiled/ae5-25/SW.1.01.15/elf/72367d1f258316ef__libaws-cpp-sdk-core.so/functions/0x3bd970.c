// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3bd970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<void (Aws::Config::Profile::SsoSession&, std::__cxx11::string const&),
   void (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string
   const&)>::_M_invoke(std::_Any_data const&, Aws::Config::Profile::SsoSession&,
   std::__cxx11::string const&) */

void std::
     _Function_handler<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&),void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>
     ::_M_invoke(_Any_data *param_1,SsoSession *param_2,string *param_3)

{
  _func_void_string_ptr *p_Var1;
  SsoSession *pSVar2;
  string *psVar3;

  p_Var1 = (_func_void_string_ptr *)
           _Function_base::
           _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
           ::_M_get_pointer(param_1);
  pSVar2 = forward<Aws::Config::Profile::SsoSession&>((type *)param_2);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_3);
  __invoke<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&),Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&>
            (p_Var1,pSVar2,psVar3);
  return;
}

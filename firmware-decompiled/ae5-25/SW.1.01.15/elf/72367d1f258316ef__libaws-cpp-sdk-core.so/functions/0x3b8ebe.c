// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x3b8ebe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<bool (std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string), bool (*)(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string)>::_M_invoke(std::_Any_data const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string&&) */

undefined4
std::
_Function_handler<bool(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string),bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
::_M_invoke(_Any_data *param_1,string *param_2,string *param_3,string *param_4)

{
  undefined4 *puVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  undefined4 uVar5;
  code *pcVar6;
  string asStack_30 [28];

  puVar1 = (undefined4 *)
           _Function_base::
           _Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
           ::_M_get_pointer(param_1);
  pcVar6 = (code *)*puVar1;
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_2);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar4 = forward<std::__cxx11::string>((type *)param_4);
  std::__cxx11::string::string(asStack_30,psVar4);
  uVar5 = (*pcVar6)(psVar2,psVar3,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  return uVar5;
}

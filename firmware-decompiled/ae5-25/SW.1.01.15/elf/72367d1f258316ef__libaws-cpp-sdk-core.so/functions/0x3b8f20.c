// 功能：管理函数指针形式的 std::function 存储：按操作枚举执行取地址、克隆、销毁或类型信息查询。
// 名称：_M_manager
// 地址：0x3b8f20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<bool (*)(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string)>::_M_manager(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>
::_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  bool bVar1;
  type_info **pptVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    pptVar2 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar2 = (type_info *)
               &(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)::
                typeinfo;
    break;
  case 1:
    bVar1 = ____std___Any_data___M_access<bool(**)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>___
                      (param_1);
    uVar3 = _M_get_pointer(param_2);
    *(undefined4 *)(uint)bVar1 = uVar3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}

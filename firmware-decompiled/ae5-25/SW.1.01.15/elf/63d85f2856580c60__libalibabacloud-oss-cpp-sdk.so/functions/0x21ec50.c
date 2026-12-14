// 功能：实现 _M_manager：处理相关业务逻辑；调用 _Any_data::_M_access<std::type_info_const*>、___、_M_get_pointer、_M_clone、_M_destroy，按多分支选择处理路径，返回处理结果。
// 名称：_M_manager
// 地址：0x21ec50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_manager
          (_Any_data *param_1,_Any_data *param_2,uint param_3)

{
  type_info **pptVar1;
  undefined4 *extraout_r0;
  undefined4 uVar2;
  undefined4 in_stack_ffffffd0;

  if (param_3 < 4) {
    switch(param_3) {
    case 0:
      pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
      *pptVar1 = (type_info *)&(*)(unsigned_int,long_long,long_long,void*)::typeinfo;
      break;
    case 1:
      ____std___Any_data___M_access<void(**)(unsigned_int,long_long,long_long,void*)>___
                ((uint)param_1,
                 CONCAT44((&switchD_0021ec6e::switchdataD_0021ec70)[param_3],
                          (int)&switchD_0021ec6e::switchdataD_0021ec70 +
                          (&switchD_0021ec6e::switchdataD_0021ec70)[param_3]),
                 CONCAT44(param_3,in_stack_ffffffd0),param_2);
      uVar2 = _M_get_pointer(param_2);
      *extraout_r0 = uVar2;
      break;
    case 2:
      _M_clone((_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)> *)param_1,param_2);
      break;
    case 3:
      _M_destroy(param_1);
    }
  }
  return 0;
}

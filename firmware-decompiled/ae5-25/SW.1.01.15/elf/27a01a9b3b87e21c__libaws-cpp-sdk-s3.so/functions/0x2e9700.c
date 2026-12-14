// 功能：实现 _M_manager：处理相关业务逻辑；调用 Value、_Any_data::_M_access<std::type_info_const*>、_M_get_pointer、_M_clone、_M_destroy，按多分支选择处理路径。
// 名称：_M_manager
// 地址：0x2e9700
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>
   >::_M_manager(std::_Any_data&, std::_Any_data const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>>
::_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  function **ppfVar2;
  function *pfVar3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
                ::typeinfo;
    break;
  case 1:
    ppfVar2 = _Any_data::
              _M_access<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>*>
                        (param_1);
    pfVar3 = (function *)_M_get_pointer(param_2);
    *ppfVar2 = pfVar3;
    break;
  case 2:
    _M_clone(param_1,param_2);
    break;
  case 3:
    _M_destroy(param_1);
  }
  return 0;
}

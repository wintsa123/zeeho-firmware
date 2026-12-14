// 功能：实现 _M_manager：处理相关业务逻辑；调用 lambda、_Any_data::_M_access<std::type_info_const*>、Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda、_M_get_pointer、_M_clone，按多分支选择处理路径。
// 名称：_M_manager
// 地址：0x2d2974
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}>::_M_manager(std::_Any_data&,
   std::_Function_base::_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client
   const&)#1}> const&, std::_Manager_operation) */

undefined4
std::_Function_base::
_Base_manager<Aws::S3::S3ClientConfiguration::identityProviderSupplier::{lambda(Aws::S3::S3Client_const&)#1}>
::_M_manager(_Any_data *param_1,_Any_data *param_2,undefined4 param_3)

{
  type_info **pptVar1;
  _lambda_Aws__S3__S3Client_const___1_ **pp_Var2;
  _lambda_Aws__S3__S3Client_const___1_ *p_Var3;

  switch(param_3) {
  case 0:
    pptVar1 = _Any_data::_M_access<std::type_info_const*>(param_1);
    *pptVar1 = (type_info *)
               &Aws::S3::S3ClientConfiguration::identityProviderSupplier::
                {lambda(Aws::S3::S3Client_const&)#1}::typeinfo;
    break;
  case 1:
    pp_Var2 = _Any_data::
              _M_access<Aws::S3::S3ClientConfiguration::identityProviderSupplier::_lambda(Aws::S3::S3Client_const&)_1_*>
                        (param_1);
    p_Var3 = (_lambda_Aws__S3__S3Client_const___1_ *)_M_get_pointer(param_2);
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

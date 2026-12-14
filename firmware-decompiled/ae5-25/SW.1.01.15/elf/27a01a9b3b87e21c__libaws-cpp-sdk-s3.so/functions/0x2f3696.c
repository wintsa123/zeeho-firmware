// 功能：实现 _M_clone：复制、移动或整理数据；调用 Value、operator_new、function。
// 名称：_M_clone
// 地址：0x2f3696
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value (std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&)>
   >::_M_clone(std::_Any_data&, std::_Any_data const&, std::integral_constant<bool, false>) */

void std::_Function_base::
     _Base_manager<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>>
     ::_M_clone(_Any_data *param_1,_Any_data *param_2)

{
  function **ppfVar1;
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  *this;
  function *pfVar2;

  ppfVar1 = _Any_data::
            _M_access<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>const*>
                      (param_2);
  pfVar2 = *ppfVar1;
  this = operator_new(0x10);
  function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
  ::function(this,pfVar2);
  ppfVar1 = _Any_data::
            _M_access<std::function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>*>
                      (param_1);
  *ppfVar1 = (function *)this;
  return;
}

// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(*&)(std::_Any_data_const&,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
// 地址：0x1bb504
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(*&)(std::_Any_data_const&,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
                 (_func_Value__Any_data_ptr_string_ptr_Value_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(*&)(std::_Any_data_const&,std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
                     (param_1);
  return ptVar1;
}

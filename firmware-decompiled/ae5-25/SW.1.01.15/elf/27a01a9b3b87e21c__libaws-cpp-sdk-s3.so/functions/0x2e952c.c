// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
// 地址：0x2e952c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&
   std::forward<Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value
   const&>(std::remove_reference<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value const&>::type&) */

Value * std::
        forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
                  (type *param_1)

{
  return (Value *)param_1;
}

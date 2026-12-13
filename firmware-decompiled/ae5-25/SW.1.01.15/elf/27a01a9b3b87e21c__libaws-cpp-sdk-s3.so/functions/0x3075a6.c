// 功能：构造 pair 对象。
// 名称：pair<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,true>
// 地址：0x3075a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value>::pair<Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value, true>(std::__cxx11::string const&,
   Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value&&) */

pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
* __thiscall
std::
pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
::pair<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value,true>
          (pair<std::__cxx11::string_const,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
           *this,string *param_1,Value *param_2)

{
  Value *pVVar1;

  std::__cxx11::string::string((string *)this,param_1);
  pVVar1 = forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value>
                     ((type *)param_2);
  Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value::Value
            ((Value *)(this + 0x18),pVVar1);
  return this;
}

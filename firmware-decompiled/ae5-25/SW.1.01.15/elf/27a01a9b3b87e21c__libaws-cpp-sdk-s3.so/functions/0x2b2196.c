// 功能：析构 Value 对象。
// 名称：~Value
// 地址：0x2b2196
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value::~Value() */

Value * __thiscall
Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value::~Value(Value *this)

{
  S3::S3ExpressIdentity::~S3ExpressIdentity((S3ExpressIdentity *)(this + 0x10));
  return this;
}

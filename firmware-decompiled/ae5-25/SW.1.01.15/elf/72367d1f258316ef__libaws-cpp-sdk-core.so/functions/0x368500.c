// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x368500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(Aws::Client::CoreErrors,
   std::__cxx11::string, std::__cxx11::string, bool) */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
          (AWSError<Aws::Client::CoreErrors> *this,undefined4 param_2,string *param_3,
          string *param_4,char param_5)

{
  string asStack_40 [24];
  string asStack_28 [28];

  std::__cxx11::string::string(asStack_40,param_3);
  std::__cxx11::string::string(asStack_28,param_4);
  AWSError(this,param_2,param_5 != '\0',asStack_40,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_40);
  return this;
}

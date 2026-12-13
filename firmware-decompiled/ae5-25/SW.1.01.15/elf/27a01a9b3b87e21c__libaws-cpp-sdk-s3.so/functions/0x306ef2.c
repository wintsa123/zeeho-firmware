// 功能：构造 ServiceSpecificParameters 对象。
// 名称：ServiceSpecificParameters
// 地址：0x306ef2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Http::ServiceSpecificParameters::ServiceSpecificParameters(Aws::Http::ServiceSpecificParameters
   const&) */

ServiceSpecificParameters * __thiscall
Aws::Http::ServiceSpecificParameters::ServiceSpecificParameters
          (ServiceSpecificParameters *this,ServiceSpecificParameters *param_1)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this,(map *)param_1);
  return this;
}

// 功能：实现 AddPathSegments<std::__cxx11::string_const&>：设置、写入或发送数据；调用 Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string const&>、Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>、std::forward<std::__cxx11::string_const&>、std::__…
// 名称：AddPathSegments<std::__cxx11::string_const&>
// 地址：0x2c273e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string
   const&>(std::__cxx11::string const&) */

void __thiscall
Aws::Endpoint::AWSEndpoint::AddPathSegments<std::__cxx11::string_const&>
          (AWSEndpoint *this,string *param_1)

{
  string *psVar1;
  string asStack_28 [28];

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_1);
  std::__cxx11::string::string(asStack_28,psVar1);
  Http::URI::AddPathSegments<std::__cxx11::string>((URI *)(this + 4),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return;
}

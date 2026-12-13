// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：ExtractEndpoint[abi:cxx11]
// 地址：0x3a4030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSErrorMarshaller::ExtractEndpoint[abi:cxx11](Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&) const */

AWSError * Aws::Client::AWSErrorMarshaller::ExtractEndpoint_abi_cxx11_(AWSError *param_1)

{
  std::__cxx11::string::string((string *)param_1);
  return param_1;
}

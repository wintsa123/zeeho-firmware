// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：GetChecksumAlgorithmName[abi:cxx11]
// 地址：0x313054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetChecksumAlgorithmName[abi:cxx11]() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetChecksumAlgorithmName_abi_cxx11_(AmazonWebServiceRequest *this)

{
  std::__cxx11::string::string((string *)this);
  return this;
}

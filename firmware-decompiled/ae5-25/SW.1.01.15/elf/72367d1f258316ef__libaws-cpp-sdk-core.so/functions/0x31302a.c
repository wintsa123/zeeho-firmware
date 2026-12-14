// 功能：默认实现返回空的 std::vector<std::string>，表示请求未指定响应校验算法名列表
// 名称：GetResponseChecksumAlgorithmNames[abi:cxx11]
// 地址：0x31302a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames[abi:cxx11]() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_
          (AmazonWebServiceRequest *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return this;
}

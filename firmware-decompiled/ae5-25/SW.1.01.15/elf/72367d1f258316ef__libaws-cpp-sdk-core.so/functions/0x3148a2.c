// 功能：默认实现返回空的请求特定头 map<string,string>
// 名称：GetRequestSpecificHeaders[abi:cxx11]
// 地址：0x3148a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::GetRequestSpecificHeaders[abi:cxx11]() const */

AmazonStreamingWebServiceRequest * __thiscall
Aws::AmazonStreamingWebServiceRequest::GetRequestSpecificHeaders_abi_cxx11_
          (AmazonStreamingWebServiceRequest *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this);
  return this;
}

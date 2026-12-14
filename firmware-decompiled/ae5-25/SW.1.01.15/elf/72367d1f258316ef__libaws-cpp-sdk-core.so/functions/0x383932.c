// 功能：AWSEndpoint 的 SetHeaders 实现：设置 AWSEndpoint 附加的 HTTP 头映射。
// 名称：SetHeaders
// 地址：0x383932
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::SetHeaders(std::unordered_map<std::__cxx11::string,
   std::__cxx11::string, std::hash<std::__cxx11::string >, std::equal_to<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > > >) */

void __thiscall Aws::Endpoint::AWSEndpoint::SetHeaders(AWSEndpoint *this,unordered_map *param_2)

{
  type *ptVar1;

  ptVar1 = std::
           move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     (param_2);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 0xe4),ptVar1);
  return;
}

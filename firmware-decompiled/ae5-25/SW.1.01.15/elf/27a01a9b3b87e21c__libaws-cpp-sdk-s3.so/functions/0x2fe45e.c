// 功能：__aligned_membuf：取得内部存储地址。
// 名称：_M_addr
// 地址：0x2fe45e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   >::_M_addr() const */

__aligned_membuf<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>> * __thiscall
__gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
_M_addr(__aligned_membuf<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>> *this)

{
  return this;
}

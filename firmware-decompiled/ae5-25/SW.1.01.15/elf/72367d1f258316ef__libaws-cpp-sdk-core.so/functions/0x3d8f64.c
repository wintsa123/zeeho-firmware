// 功能：__aligned_membuf：取得内部存储地址。
// 名称：_M_addr
// 地址：0x3d8f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_membuf<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >::_M_addr() const */

__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
* __thiscall
__gnu_cxx::
__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
::_M_addr(__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
          *this)

{
  return this;
}

// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3f91de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<1, Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,
   false>::~_Sp_ebo_helper() */

_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false> * __thiscall
std::_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>::
~_Sp_ebo_helper(_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>
                *this)

{
  Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator
            ((StlAllocator<Aws::Crt::Http::HttpClientStream> *)this);
  return this;
}

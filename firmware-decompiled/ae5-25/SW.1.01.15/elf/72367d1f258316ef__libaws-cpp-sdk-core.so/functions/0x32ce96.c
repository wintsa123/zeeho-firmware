// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x32ce96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Http::Standard::StandardHttpResponse>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Http::Standard::StandardHttpResponse>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Http::Standard::StandardHttpResponse>,true>
                *this)

{
  allocator<Aws::Http::Standard::StandardHttpResponse>::~allocator
            ((allocator<Aws::Http::Standard::StandardHttpResponse> *)this);
  return this;
}

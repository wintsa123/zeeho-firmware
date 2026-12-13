// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x32cf5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,
   std::allocator<Aws::Http::Standard::StandardHttpResponse>, (__gnu_cxx::_Lock_policy)2>::_M_ptr()
    */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Http::Standard::StandardHttpResponse>::_M_ptr
                    ((__aligned_buffer<Aws::Http::Standard::StandardHttpResponse> *)(this + 0xc));
  return uVar1;
}

// 功能：_Sp_counted_ptr_inplace：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3228c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Http::HttpRequest,
   std::allocator<Aws::Crt::Http::HttpRequest>, (__gnu_cxx::_Lock_policy)2>::_M_ptr() */

undefined4 __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>,(__gnu_cxx::_Lock_policy)2>
::_M_ptr(_Sp_counted_ptr_inplace<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>,(__gnu_cxx::_Lock_policy)2>
         *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<Aws::Crt::Http::HttpRequest>::_M_ptr
                    ((__aligned_buffer<Aws::Crt::Http::HttpRequest> *)(this + 0xc));
  return uVar1;
}

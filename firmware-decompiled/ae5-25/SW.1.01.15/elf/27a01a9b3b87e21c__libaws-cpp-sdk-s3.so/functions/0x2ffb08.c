// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2ffb08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>> *
__thiscall
__gnu_cxx::
__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
operator++(__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           *this)

{
  *(int *)this = *(int *)this + 1;
  return this;
}

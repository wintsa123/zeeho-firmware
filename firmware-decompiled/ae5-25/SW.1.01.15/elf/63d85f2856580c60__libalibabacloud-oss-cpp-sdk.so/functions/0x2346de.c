// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2346de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned int*, std::vector<unsigned int, std::allocator<unsigned
   int> > >::__normal_iterator(unsigned int* const&) */

__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>> * __thiscall
__gnu_cxx::__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>::
__normal_iterator(__normal_iterator<unsigned_int*,std::vector<unsigned_int,std::allocator<unsigned_int>>>
                  *this,uint **param_1)

{
  *(uint **)this = *param_1;
  return this;
}

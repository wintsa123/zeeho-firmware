// 功能：析构 set 对象。
// 名称：~set
// 地址：0x2175fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<unsigned long long, std::less<unsigned long long>, std::allocator<unsigned long long>
   >::~set() */

set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>> *
__thiscall
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::~set
          (set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this)

{
  _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  ::~_Rb_tree((_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
               *)this);
  return this;
}

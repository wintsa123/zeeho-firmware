// 功能：析构 map 对象。
// 名称：~map
// 地址：0x23817a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::~map() */

map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> * __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::~map
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this)

{
  _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
  ::~_Rb_tree((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
               *)this);
  return this;
}

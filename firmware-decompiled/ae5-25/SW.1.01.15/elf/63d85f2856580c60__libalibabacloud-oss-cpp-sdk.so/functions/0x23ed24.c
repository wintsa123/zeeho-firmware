// 功能：实现 key_comp：处理相关业务逻辑；返回处理结果。
// 名称：key_comp
// 地址：0x23ed24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::key_comp()
   const */

void std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::key_comp(void)

{
  _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
  ::key_comp();
  return;
}

// 功能：map：返回尾后迭代器。
// 名称：end
// 地址：0x23b62a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> > >::end() */

undefined4 __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::end
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
          ::end((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                 *)this);
  return uVar1;
}

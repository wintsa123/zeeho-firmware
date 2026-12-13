// 功能：set：返回尾后迭代器。
// 名称：end
// 地址：0x217f0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::set<unsigned long long, std::less<unsigned long long>, std::allocator<unsigned long long>
   >::end() const */

undefined4 __thiscall
std::set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>::end
          (set<unsigned_long_long,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
          ::end((_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
                 *)this);
  return uVar1;
}

// 功能：实现 lower_bound：处理相关业务逻辑；对传入参数执行基本运算并返回结果。
// 名称：lower_bound
// 地址：0x23ecde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<long, long, std::less<long>, std::allocator<std::pair<long const, long> >
   >::lower_bound(long const&) */

undefined4 __thiscall
std::map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>>::lower_bound
          (map<long,long,std::less<long>,std::allocator<std::pair<long_const,long>>> *this,
          long *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
          ::lower_bound((_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                         *)this,param_1);
  return uVar1;
}

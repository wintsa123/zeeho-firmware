// 功能：FormatForComparison<unsigned int,unsigned long long>::Format：把两个比较值分别格式化为字符串并拼接。
// 名称：Format[abi:cxx11]
// 地址：0x9eff0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatForComparison<unsigned int, unsigned long
   long>::Format[abi:cxx11](unsigned int const&) */

FormatForComparison<unsigned_int,unsigned_long_long> * __thiscall
testing::internal::FormatForComparison<unsigned_int,unsigned_long_long>::Format_abi_cxx11_
          (FormatForComparison<unsigned_int,unsigned_long_long> *this,uint *param_1)

{
  PrintToString<unsigned_int>((testing *)this,param_1);
  return this;
}

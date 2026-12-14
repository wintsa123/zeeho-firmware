// 功能：FormatForComparison<unsigned long long,unsigned int>::Format：把两个比较值分别格式化为字符串并拼接。
// 名称：Format[abi:cxx11]
// 地址：0x9efd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatForComparison<unsigned long long, unsigned
   int>::Format[abi:cxx11](unsigned long long const&) */

FormatForComparison<unsigned_long_long,unsigned_int> * __thiscall
testing::internal::FormatForComparison<unsigned_long_long,unsigned_int>::Format_abi_cxx11_
          (FormatForComparison<unsigned_long_long,unsigned_int> *this,ulonglong *param_1)

{
  PrintToString<unsigned_long_long>((testing *)this,param_1);
  return this;
}

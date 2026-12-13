// 功能：功能未能确认；可见对 Format_abi_cxx11_ 的调用。
// 名称：FormatForComparisonFailureMessage<unsigned_int,unsigned_long_long>
// 地址：0x9ee34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::internal::FormatForComparisonFailureMessage<unsigned int, unsigned
   long long>(unsigned int const&, unsigned long long const&) */

uint * testing::internal::FormatForComparisonFailureMessage<unsigned_int,unsigned_long_long>
                 (uint *param_1,ulonglong *param_2)

{
  FormatForComparison<unsigned_int,unsigned_long_long>::Format_abi_cxx11_
            ((FormatForComparison<unsigned_int,unsigned_long_long> *)param_1,(uint *)param_2);
  return param_1;
}

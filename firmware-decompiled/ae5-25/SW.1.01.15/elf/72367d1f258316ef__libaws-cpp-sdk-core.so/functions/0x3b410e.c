// 功能：返回表达式 param_1 != 0xffffffff 的值。
// 名称：Fits
// 地址：0x3b410e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::LongFitsIntoSizeTMinusOne<true>::Fits(unsigned long) */

bool Aws::External::tinyxml2::LongFitsIntoSizeTMinusOne<true>::Fits(ulong param_1)

{
  return param_1 != 0xffffffff;
}

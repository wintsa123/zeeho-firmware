// 功能：选取较大的值。
// 名称：max<unsigned_int>
// 地址：0x324db0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int const& std::max<unsigned int>(unsigned int const&, unsigned int const&) */

uint * std::max<unsigned_int>(uint *param_1,uint *param_2)

{
  if (*param_2 <= *param_1) {
    param_2 = param_1;
  }
  return param_2;
}

// 功能：选取较小的值。
// 名称：min<int>
// 地址：0x1aafb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int const& std::min<int>(int const&, int const&) */

int * std::min<int>(int *param_1,int *param_2)

{
  if (*param_1 <= *param_2) {
    param_2 = param_1;
  }
  return param_2;
}

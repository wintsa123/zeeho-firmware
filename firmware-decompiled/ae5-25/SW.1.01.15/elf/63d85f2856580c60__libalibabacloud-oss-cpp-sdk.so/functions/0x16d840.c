// 功能：通过过程链接表转发对 std::isfinite 的调用。
// 名称：isfinite
// 地址：0x16d840
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::isfinite(double param_1)

{
  isfinite(param_1);
  return;
}

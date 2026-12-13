// 功能：直接返回常量 0x8000000000000000。
// 名称：min
// 地址：0x3ff918
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::numeric_limits<long long>::min() */

undefined8 std::numeric_limits<long_long>::min(void)

{
  return 0x8000000000000000;
}

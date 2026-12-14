// 功能：执行 std::chrono 时间/时长运算
// 名称：max
// 地址：0x333426
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::chrono::duration_values<long long>::max() */

undefined8 std::chrono::duration_values<long_long>::max(void)

{
  undefined8 uVar1;

  uVar1 = numeric_limits<long_long>::max();
  return uVar1;
}

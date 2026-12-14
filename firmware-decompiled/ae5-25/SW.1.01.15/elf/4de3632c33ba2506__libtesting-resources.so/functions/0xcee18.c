// 功能：把 float 的符号-幅值编码转换为偏置补码表示（负数取二进制负值，非负设置最高位），用于浮点距离比较。
// 名称：SignAndMagnitudeToBiased
// 地址：0xcee18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::SignAndMagnitudeToBiased(unsigned int const&) */

uint testing::internal::FloatingPoint<float>::SignAndMagnitudeToBiased(uint *param_1)

{
  uint uVar1;

  if ((int)*param_1 < 0) {
    uVar1 = -*param_1;
  }
  else {
    uVar1 = *param_1 | 0x80000000;
  }
  return uVar1;
}

// 功能：计算两个 double 的符号-幅值编码之间的偏置调整距离，用于浮点近似比较。
// 名称：DistanceBetweenSignAndMagnitudeNumbers
// 地址：0xcb74e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::DistanceBetweenSignAndMagnitudeNumbers(unsigned long
   long const&, unsigned long long const&) */

longlong testing::internal::FloatingPoint<double>::DistanceBetweenSignAndMagnitudeNumbers
                   (ulonglong *param_1,ulonglong *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;

  lVar4 = SignAndMagnitudeToBiased(param_1);
  uVar1 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar5 = SignAndMagnitudeToBiased(param_2);
  uVar2 = (uint)((ulonglong)lVar5 >> 0x20);
  bVar3 = uVar2 <= uVar1;
  if (uVar1 == uVar2) {
    bVar3 = (uint)lVar5 <= (uint)lVar4;
  }
  if (bVar3) {
    lVar4 = lVar4 - lVar5;
  }
  else {
    lVar4 = lVar5 - lVar4;
  }
  return lVar4;
}

// 功能：功能未能确认；可见对 is_nan、DistanceBetweenSignAndMagnitudeNumbers 的调用。
// 名称：AlmostEquals
// 地址：0xc658a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::AlmostEquals(testing::internal::FloatingPoint<float>
   const&) const */

bool __thiscall
testing::internal::FloatingPoint<float>::AlmostEquals
          (FloatingPoint<float> *this,FloatingPoint *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = is_nan(this);
  if ((iVar1 == 0) && (iVar1 = is_nan((FloatingPoint<float> *)param_1), iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    bVar3 = false;
  }
  else {
    uVar2 = DistanceBetweenSignAndMagnitudeNumbers((uint *)this,(uint *)param_1);
    bVar3 = uVar2 < 5;
  }
  return bVar3;
}

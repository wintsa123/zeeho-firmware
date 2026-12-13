// 功能：功能未能确认；可见对 is_nan、DistanceBetweenSignAndMagnitudeNumbers 的调用。
// 名称：AlmostEquals
// 地址：0xc65fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::AlmostEquals(testing::internal::FloatingPoint<double>
   const&) const */

bool __thiscall
testing::internal::FloatingPoint<double>::AlmostEquals
          (FloatingPoint<double> *this,FloatingPoint *param_1)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;

  iVar1 = is_nan(this);
  if ((iVar1 == 0) && (iVar1 = is_nan((FloatingPoint<double> *)param_1), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = false;
  }
  else {
    uVar3 = DistanceBetweenSignAndMagnitudeNumbers((ulonglong *)this,(ulonglong *)param_1);
    bVar2 = (int)((ulonglong)uVar3 >> 0x20) == 0 && (uint)uVar3 < 5;
  }
  return bVar2;
}

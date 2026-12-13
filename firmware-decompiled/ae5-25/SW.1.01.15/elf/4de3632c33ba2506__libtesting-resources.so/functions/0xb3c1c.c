// 功能：功能未能确认；可见对 internal::TestEventRepeater::Release 的调用。
// 名称：Release
// 地址：0xb3c1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::Release(testing::TestEventListener*) */

undefined4 __thiscall
testing::TestEventListeners::Release(TestEventListeners *this,TestEventListener *param_1)

{
  undefined4 uVar1;

  if (param_1 == *(TestEventListener **)(this + 4)) {
    *(undefined4 *)(this + 4) = 0;
  }
  else if (param_1 == *(TestEventListener **)(this + 8)) {
    *(undefined4 *)(this + 8) = 0;
  }
  uVar1 = internal::TestEventRepeater::Release(*(TestEventRepeater **)this,param_1);
  return uVar1;
}

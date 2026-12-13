// 功能：功能未能确认；可见对 Release、Append 的调用。
// 名称：SetDefaultResultPrinter
// 地址：0xb3c76
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListeners::SetDefaultResultPrinter(testing::TestEventListener*) */

void __thiscall
testing::TestEventListeners::SetDefaultResultPrinter
          (TestEventListeners *this,TestEventListener *param_1)

{
  int *piVar1;

  if (param_1 != *(TestEventListener **)(this + 4)) {
    piVar1 = (int *)Release(this,*(TestEventListener **)(this + 4));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    *(TestEventListener **)(this + 4) = param_1;
    if (param_1 != (TestEventListener *)0x0) {
      Append(this,param_1);
    }
  }
  return;
}

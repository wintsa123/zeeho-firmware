// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__pm_runtime_resume
// 地址：0xc058ad68
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_runtime_resume(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  if (param_2 << 0x1d < 0) {
    piVar2 = (int *)(param_1 + 0x90);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  disableIRQinterrupts();
  rpm_resume();
  return;
}

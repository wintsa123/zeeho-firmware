// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：__module_get
// 地址：0xc0452724
// 组件：Linux
// 反编译器：Ghidra 12.2

void __module_get(int param_1)

{
  bool bVar1;
  int *piVar2;

  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 0x164);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}

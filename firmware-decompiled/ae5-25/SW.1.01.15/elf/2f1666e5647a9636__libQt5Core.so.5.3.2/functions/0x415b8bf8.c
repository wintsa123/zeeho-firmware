// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_415b8bf8
// 地址：0x415b8bf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b8bf8(int param_1)

{
  void *pvVar1;
  int iVar2;

  for (iVar2 = 0; iVar2 < *(int *)(param_1 + 4); iVar2 = iVar2 + 1) {
    pvVar1 = *(void **)(*(int *)(param_1 + 8) + iVar2 * 4);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  FUN_415b95ce(param_1);
  return param_1;
}

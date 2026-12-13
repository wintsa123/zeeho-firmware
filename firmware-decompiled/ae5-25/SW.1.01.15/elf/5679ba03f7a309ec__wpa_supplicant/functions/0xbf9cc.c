// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000bf9cc
// 地址：0xbf9cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf9cc(uint param_1,int *param_2)

{
  void *__ptr;
  int *piVar1;

  if (((param_1 < 2000) || (piVar1 = (int *)*param_2, param_2 == piVar1)) || (piVar1 == (int *)0x0))
  {
    return;
  }
  FUN_000204c8(2,"CTRL: Dropped oldest pending message");
  __ptr = (void *)FUN_000bf170(piVar1);
  free(__ptr);
  return;
}

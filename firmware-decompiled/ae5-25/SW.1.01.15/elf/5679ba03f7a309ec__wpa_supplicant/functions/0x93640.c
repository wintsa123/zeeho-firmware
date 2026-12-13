// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00093640
// 地址：0x93640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00093640(void)

{
  int *__ptr;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  __ptr = (int *)FUN_000934cc();
  if (__ptr == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00093480();
    iVar2 = *__ptr;
    piVar3 = (int *)__ptr[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}

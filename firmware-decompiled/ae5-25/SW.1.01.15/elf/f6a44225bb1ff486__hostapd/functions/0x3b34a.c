// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0003b34a
// 地址：0x3b34a
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0003b34a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_24 [2];

  if (((param_1 == 0) || (param_2 == 0)) ||
     (piVar3 = (int *)FUN_000342d6(0x10), piVar3 == (int *)0x0)) {
    piVar3 = (int *)0x0;
  }
  else {
    pvVar1 = (void *)FUN_0003a934(param_1,0x137,0x10,local_24);
    if (pvVar1 != (void *)0x0) {
      iVar2 = FUN_0003a830(pvVar1,local_24[0],*(int *)(param_2 + 4) + 4,param_3,param_4,piVar3 + 1);
      *piVar3 = iVar2;
      if (iVar2 == 0) {
        FUN_000337a0(2,"RADIUS: Failed to decrypt send key");
      }
      free(pvVar1);
    }
    pvVar1 = (void *)FUN_0003a934(param_1,0x137,0x11,local_24);
    if (pvVar1 != (void *)0x0) {
      iVar2 = FUN_0003a830(pvVar1,local_24[0],*(int *)(param_2 + 4) + 4,param_3,param_4,piVar3 + 3);
      piVar3[2] = iVar2;
      if (iVar2 == 0) {
        FUN_000337a0(2,"RADIUS: Failed to decrypt recv key");
      }
      free(pvVar1);
    }
  }
  return piVar3;
}

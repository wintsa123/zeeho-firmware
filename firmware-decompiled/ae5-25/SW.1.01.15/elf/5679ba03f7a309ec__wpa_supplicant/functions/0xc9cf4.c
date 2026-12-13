// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000c9cf4
// 地址：0xc9cf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c9cf4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_2 == 0) {
LAB_000c9d10:
    if (param_3 == 0) {
LAB_000c9d24:
      uVar1 = 1;
    }
    else {
      for (piVar2 = (int *)**(int **)(param_1 + 0xcc); uVar1 = 0, piVar2 != (int *)0x0;
          piVar2 = (int *)*piVar2) {
        if ((int *)param_3 == piVar2) goto LAB_000c9d24;
      }
    }
  }
  else {
    for (piVar2 = *(int **)(param_1 + 0x178); piVar2 != (int *)(param_1 + 0x178);
        piVar2 = (int *)*piVar2) {
      if ((int *)param_2 == piVar2) goto LAB_000c9d10;
    }
    uVar1 = 0;
  }
  return uVar1;
}

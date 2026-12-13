// 功能：功能未能确认；函数体调用了 FUN_0007f2a0、FUN_0007ed9c。
// 名称：FUN_00080efc
// 地址：0x80efc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00080efc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  iVar1 = FUN_0007f2a0();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar4 = *(int **)(*(int *)(iVar1 + 0xf4) + 0x20);
    while( true ) {
      if (piVar4 == (int *)(*(int *)(iVar1 + 0xf4) + 0x20)) break;
      iVar3 = FUN_0007ed9c(piVar4[-2] + 8,param_2);
      if (iVar3 != 0) {
        *(undefined1 *)(piVar4 + -7) = 1;
        FUN_00082670(param_1,piVar4 + -7);
        FUN_0007e838(*(undefined4 *)(*(int *)(iVar1 + 0x138) + 0x9c),1);
        FUN_0007e83e(*(undefined4 *)(*(int *)(iVar1 + 0x138) + 0x9c));
      }
      piVar4 = (int *)*piVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}

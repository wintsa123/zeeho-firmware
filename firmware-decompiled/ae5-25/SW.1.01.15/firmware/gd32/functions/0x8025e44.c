// 功能：功能未能确认；函数体调用了 FUN_080202b2、FUN_080207e4。
// 名称：FUN_08025e44
// 地址：0x8025e44
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08025e44(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080202b2(&DAT_200055d2,param_1,10);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    _DAT_200055d2 = *param_1;
    _DAT_200055d6 = param_1[1];
    _DAT_200055da = *(undefined2 *)(param_1 + 2);
    FUN_080207e4(4,"motor_version",&DAT_200055d2,10,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7c1);
    FUN_0802af30(0x19);
    FUN_080240ac(4,3,1);
    uVar2 = FUN_0802597c();
  }
  return uVar2;
}

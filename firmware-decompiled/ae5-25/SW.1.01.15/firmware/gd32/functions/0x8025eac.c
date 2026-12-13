// 功能：功能未能确认；函数体调用了 FUN_080202b2、FUN_080207e4。
// 名称：FUN_08025eac
// 地址：0x8025eac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08025eac(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080202b2(&DAT_200055e6,param_1,10);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    _DAT_200055e6 = *param_1;
    _DAT_200055ea = param_1[1];
    _DAT_200055ee = *(undefined2 *)(param_1 + 2);
    FUN_080207e4(4,"soc_version",&DAT_200055e6,10,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x7d7);
    FUN_080240ac(4,3,1);
    uVar2 = FUN_0802597c();
  }
  return uVar2;
}

// 功能：比较并更新 0x200055c8 的 10 字节版本字段，变更后登记第 4 组。
// 名称：FUN_08025de0
// 地址：0x8025de0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08025de0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080202b2(&DAT_200055c8,param_1,10);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    _DAT_200055c8 = *param_1;
    _DAT_200055cc = param_1[1];
    _DAT_200055d0 = *(undefined2 *)(param_1 + 2);
    FUN_080207e4(4,"bms_version",&DAT_200055c8,10,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x793);
    FUN_0802af30(0x19);
    FUN_080240ac(4,3,1);
    uVar2 = FUN_0802597c();
  }
  return uVar2;
}

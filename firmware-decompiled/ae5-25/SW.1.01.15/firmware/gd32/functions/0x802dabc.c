// 功能：同步就绪后按条件更新 lastFloatChargeTime（0x200069f4、0x20006a94），置位 0x20006a94 等待合并上报。
// 名称：FUN_0802dabc
// 地址：0x802dabc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802dabc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (_DAT_200069f4 != param_1) {
      _DAT_200069f4 = param_1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xaa0,"lastFloatChargeTime=%d",param_1);
      DAT_20006a94 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

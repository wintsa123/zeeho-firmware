// 功能：同步就绪后按条件更新 holidayEgg（0x200069af），提交信号 0x2e（属性 0x21709601）。
// 名称：FUN_0802bce8
// 地址：0x802bce8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802bce8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200069af >> 3) {
      DAT_200069af = DAT_200069af & 7 | (byte)((param_1 & 0x1f) << 3);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x49e,"holidayEgg:%d",param_1);
      FUN_0802af30(0x2e);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

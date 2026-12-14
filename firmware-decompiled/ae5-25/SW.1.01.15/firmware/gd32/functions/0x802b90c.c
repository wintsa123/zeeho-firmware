// 功能：同步就绪后按条件更新 highBeamLamp（0x20006a46），提交信号 0x10（属性 0x2170951e）。
// 名称：FUN_0802b90c
// 地址：0x802b90c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802b90c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a46 & 3) != param_1) {
      DAT_20006a46 = DAT_20006a46 & 0xfc | (byte)param_1 & 3;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x3af,"highBeamLamp=%d",param_1);
      FUN_0802af30(0x10);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

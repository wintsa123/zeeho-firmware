// 功能：同步就绪后按条件更新 BonusDispFctSet（0x20006a28），提交信号 0x3d（属性 0x21709304）。
// 名称：FUN_0802d704
// 地址：0x802d704
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d704(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if ((DAT_20006a28 & 3) != param_1) {
      DAT_20006a28 = DAT_20006a28 & 0xfc | (byte)param_1 & 3;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x9a5,"BonusDispFctSet=%d",param_1);
      FUN_0802af30(0x3d);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

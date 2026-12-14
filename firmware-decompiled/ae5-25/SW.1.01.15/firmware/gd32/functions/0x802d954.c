// 功能：同步就绪后按条件更新 tirePressure_R（0x20007aa5、0x20007aa3），提交信号 0xc（属性 0x27407404）。
// 名称：FUN_0802d954
// 地址：0x802d954
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d954(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_2 == 0) {
      if (((uint)DAT_20007aa5 | ((DAT_20007aa3 & 0x3f) >> 4) << 8) == param_1) {
        return 1;
      }
    }
    else if (param_2 != 1) {
      return 1;
    }
    DAT_20007aa5 = (byte)param_1;
    DAT_20007aa3 = DAT_20007aa3 & 0xcf | (byte)((param_1 >> 8 & 3) << 4);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                 ,0xa13,"tirePressure_R=%d",param_1);
    FUN_0802af30(0xc);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

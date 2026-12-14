// 功能：同步就绪后按条件更新 mcuOverTemperature（0x200069b8），提交信号 0x2f（属性 0x21709602）。
// 名称：FUN_0802c570
// 地址：0x802c570
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802c570(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_200069b8 << 0x1b) >> 0x1f) != param_1) {
      DAT_200069b8 = DAT_200069b8 & 0xef | (byte)((param_1 & 1) << 4);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x657,"mcuOverTemperature:%d",param_1);
      FUN_0802af30(0x2f);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// 功能：同步就绪后按条件更新 vehicleUnlock（0x200069d5），提交信号 0x32（属性 0x21709606）。
// 名称：FUN_0802d068
// 地址：0x802d068
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802d068(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_200069d5 << 0x1d) >> 0x1f) != param_1) {
      DAT_200069d5 = DAT_200069d5 & 0xfb | (byte)((param_1 & 1) << 2);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x864,"vehicleUnlock=%d",param_1);
      FUN_0802af30(0x32);
    }
  }
  else {
    uVar2 = 0;
    DAT_200069d5 = DAT_200069d5 & 0xfb | (byte)((param_1 & 1) << 2);
  }
  return uVar2;
}

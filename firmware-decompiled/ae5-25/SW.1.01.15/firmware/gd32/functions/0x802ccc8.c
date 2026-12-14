// 功能：同步就绪后按条件更新 otaUpgrade（0x200069d5），提交信号 0x32（属性 0x21709606）。
// 名称：FUN_0802ccc8
// 地址：0x802ccc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802ccc8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200069d5 >> 7) {
      DAT_200069d5 = DAT_200069d5 & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x7a9,"otaUpgrade:%d",param_1);
      FUN_0802af30(0x32);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

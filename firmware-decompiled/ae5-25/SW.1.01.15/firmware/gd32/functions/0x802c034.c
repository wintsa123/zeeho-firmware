// 功能：检查 VHAL 同步状态，更新坐垫开启提示字段，按条件提交 POPUP_WINDOWS 信号，并登记一次性定时器。
// 名称：FUN_0802c034
// 地址：0x802c034
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802c034(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (param_1 != DAT_200069cc >> 7) {
      DAT_200069cc = DAT_200069cc & 0x7f | (byte)((param_1 & 1) << 7);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x551,"seatOpen:%d",param_1);
      FUN_08018be4(&LAB_0802c0a4_1,3000);
      FUN_0802af30(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// 功能：检查 VHAL 同步状态，更新停车提示字段，按条件提交 POPUP_WINDOWS 信号，并登记一次性定时器。
// 名称：FUN_0802c178
// 地址：0x802c178
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802c178(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (-((int)((uint)DAT_200069cd << 0x1a) >> 0x1f) != param_1) {
      DAT_200069cd = DAT_200069cd & 0xdf | (byte)((param_1 & 1) << 5);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0x589,"pleaseStopCar:%d",param_1);
      FUN_08018be4(&LAB_0802c1e8_1,3000);
      FUN_0802af30(0x31);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

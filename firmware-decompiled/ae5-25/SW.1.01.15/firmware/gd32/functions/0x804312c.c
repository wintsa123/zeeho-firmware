// 功能：根据牵引力控制反馈更新 TCS 关闭状态。
// 名称：FUN_0804312c
// 地址：0x804312c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0804312c(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_0801b69c();
  iVar2 = FUN_08021584();
  if (((iVar2 == 9) && (iVar2 = FUN_0801b628(), iVar2 == 0)) && (DAT_200005a1 != uVar1)) {
    if ((DAT_200005a1 == 1) && (uVar1 == 0)) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                   ,0x15eb,"eTcsFctSetFd=OFF");
      DAT_2000e6a8 = '\x01';
      DAT_2000e68a = 0;
    }
    DAT_200005a1 = (byte)uVar1;
  }
  if (DAT_2000e6a8 == '\x01') {
    if (DAT_2000e68a < 0x14) {
      DAT_2000e68a = DAT_2000e68a + 1;
      FUN_0802dc94(1);
    }
    else {
      FUN_0802dc94(0);
      DAT_2000e6a8 = '\0';
    }
  }
  return;
}

// 功能：处理应用设置结果反馈并记录返回值。
// 名称：FUN_080467c8
// 地址：0x80467c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080467c8(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_0801be68();
  iVar2 = FUN_08021584();
  if ((iVar2 == 9) && (DAT_2000e67a != uVar1)) {
    DAT_2000e67a = (byte)uVar1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2e71,"AppSetRes=%d",uVar1);
    if (DAT_2000e67a == 1) {
      FUN_080308ac(8,0xb,1);
    }
  }
  return;
}

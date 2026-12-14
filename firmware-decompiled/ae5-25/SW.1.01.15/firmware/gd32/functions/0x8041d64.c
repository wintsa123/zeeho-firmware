// 功能：读取并更新推车辅助指示状态，记录 cartAssist 变化。
// 名称：FUN_08041d64
// 地址：0x8041d64
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041d64(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0801b708();
  bVar2 = iVar1 == 3;
  if ((bool)DAT_2000059f != bVar2) {
    DAT_2000059f = bVar2;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x7ca,"cartAssist=%d",bVar2);
  }
  FUN_0802b9d4(bVar2);
  return;
}

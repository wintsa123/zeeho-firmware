// 功能：功能未能确认；涉及periodic.c，日志含“Keep Pending------”；写入全局状态 0x2000e7d8。
// 名称：FUN_08048c48
// 地址：0x8048c48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048c48(void)

{
  int iVar1;

  iVar1 = FUN_08049392();
  if (iVar1 == 1) {
    DAT_2000e7d8 = DAT_2000e7d8 + 1;
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/periodic.c"
                 ,0x67,"Keep Pending------");
  }
  if (0x32 < DAT_2000e7d8) {
    FUN_080493aa();
    DAT_2000e7d8 = 0;
  }
  return;
}

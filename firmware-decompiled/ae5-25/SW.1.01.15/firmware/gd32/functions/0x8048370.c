// 功能：功能未能确认；涉及NFC，日志含“NFCA_exitNormal”。
// 名称：FUN_08048370
// 地址：0x8048370
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048370(undefined4 param_1,int param_2)

{
  if (param_2 == 4) {
    FUN_0803f9bc(1,0);
    FUN_0801c4f4(0);
    FUN_0801c500(1);
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x1f6,"NFCA_exitNormal");
  }
  else {
    FUN_0801c500(0);
  }
  return;
}

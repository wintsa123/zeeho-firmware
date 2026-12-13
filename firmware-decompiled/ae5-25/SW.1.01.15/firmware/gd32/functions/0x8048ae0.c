// 功能：功能未能确认；涉及NFC，日志含“NFCA_isFactory=%d”；写入全局状态 0x200005a9。
// 名称：FUN_08048ae0
// 地址：0x8048ae0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048ae0(undefined4 param_1)

{
  DAT_200005a9 = (undefined1)param_1;
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
               ,0x26f,"NFCA_isFactory=%d",param_1);
  return;
}

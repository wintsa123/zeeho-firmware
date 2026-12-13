// 功能：功能未能确认；涉及NFC，日志含“NFCA_SetResult=%d”；另有移除定时器、登记一次性定时器。
// 名称：FUN_08048454
// 地址：0x8048454
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048454(int param_1)

{
  if (param_1 == 0) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x60,"NFCA_SetResult=%d",0);
LAB_080484c6:
    FUN_0801c68c(param_1);
  }
  else {
    if (param_1 == 4) {
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                   ,0x60,"NFCA_SetResult=%d",4);
    }
    else {
      FUN_08018c4c(&LAB_08048294_1);
      FUN_08018be4(&LAB_08048294_1,3000);
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                   ,0x60,"NFCA_SetResult=%d",param_1);
      if (4 < (param_1 - 4U & 0xff)) goto LAB_080484c6;
    }
    FUN_0801c68c(0);
  }
  FUN_0802bf70(param_1);
  return;
}

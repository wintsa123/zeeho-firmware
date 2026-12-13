// 功能：功能未能确认；涉及持久化配置，日志含“NfcFactoryEn=%d”；引用 0x20005588。
// 名称：FUN_08021f28
// 地址：0x8021f28
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08021f28(int param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  if (param_2 == 1) {
    uVar3 = 5;
  }
  else {
    uVar3 = 3;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x722,"NfcFactoryEn=%d",param_2);
  uVar1 = 0;
  piVar2 = (int *)&DAT_20005588;
  do {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x727,"nfcId%d:%X",uVar1,*piVar2);
    if (*piVar2 == param_1) {
      *param_3 = 2 < (uVar1 & 0xff);
      return 1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar1 != uVar3);
  *param_3 = 0;
  return 0;
}

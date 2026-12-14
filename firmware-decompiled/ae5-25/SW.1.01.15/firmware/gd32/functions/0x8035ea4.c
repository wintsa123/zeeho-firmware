// 功能：写入单个 EEPROM 数据块，限制长度不超过 64 字节，写失败时延后重试。
// 名称：FUN_08035ea4
// 地址：0x8035ea4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_08035ea4(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;

  if (0x40 < param_4) {
    return 0;
  }
  iVar3 = 1;
  cVar2 = '\x02';
  while (iVar1 = FUN_0803ce34(1), iVar1 != 0) {
    if (cVar2 == '\0') goto LAB_08035f24;
LAB_08035f0e:
    cVar2 = cVar2 + -1;
    iVar3 = iVar3 + 1;
  }
  iVar1 = FUN_0803c7b0(1,param_1,param_2 & 0x3fff,param_3,param_4,2);
  if (iVar1 == 0) {
    FUN_0803ce50(1);
    if (cVar2 != '\0') goto LAB_08035ee8;
  }
  else {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/eeprom/eeprom.c"
                 ,0x8a,"Write %d Fail, Delay 5ms...",iVar3);
    FUN_0803ce50(1);
    if (cVar2 != '\0') goto LAB_08035f0e;
  }
  if (iVar1 == 0) {
LAB_08035ee8:
    return param_3 + param_4;
  }
LAB_08035f24:
  DAT_200003a1 = 1;
  DAT_200003a0 = 3;
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/eeprom/eeprom.c"
               ,0x9f,"EEPROM Write Fail.");
  return 0;
}

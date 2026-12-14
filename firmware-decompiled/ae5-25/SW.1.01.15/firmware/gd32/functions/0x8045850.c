// 功能：处理防盗状态标志，首次接收时保存输入，原状态为 2 时转为 3。
// 名称：FUN_08045850
// 地址：0x8045850
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08045850(undefined4 param_1)

{
  if (DAT_2000e540 == '\0') {
    DAT_2000e540 = (char)param_1;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x271f,"BCMA_antiTheftFlag=%d",param_1);
    _DAT_2000e53e = 0;
    DAT_2000e53d = 0;
  }
  else if (DAT_2000e540 == '\x02') {
    DAT_2000e540 = '\x03';
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x2727,"BCMA_antiTheftFlag=%d",3);
  }
  return;
}

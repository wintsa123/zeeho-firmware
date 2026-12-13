// 功能：功能未能确认；可见将 1 写入 DAT_2000573c 的操作。
// 名称：FUN_08022c54
// 地址：0x8022c54
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08022c54(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (DAT_200056a4 == '\0') {
    return 0;
  }
  if ((DAT_20007ed5 == param_1) && (param_2 == DAT_20007ed2 >> 7)) {
    return 1;
  }
  DAT_20007ed5 = (byte)param_1;
  DAT_20007ed2 = DAT_20007ed2 & 0x7f | (byte)((param_2 & 1) << 7);
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0xa70,"FolwMeHomeTime:%d,%d",param_1,param_2 & 1);
  DAT_2000573c = 1;
  uVar1 = FUN_08022bf0();
  return uVar1;
}

// 功能：处理 ACC 开启通知，更新定时器及状态记录并提交 ACC_STATUS 信号。
// 名称：FUN_08020150
// 地址：0x8020150
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020150(void)

{
  FUN_0803f9bc(0,1);
  FUN_080206f0(3,&LAB_08057e14,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xcb,"ACC ON");
  DAT_20007ea6 = 1;
  DAT_20007cb8 = '\0';
  FUN_080188f4(8);
  FUN_080188c0(0x18,15000,&LAB_08040034_1);
  DAT_2000197a = 1;
  FUN_08019054(0);
  DAT_20007b40 = 2;
  DAT_200068f4 = 1;
  FUN_0802af30(0);
  FUN_0803135c(0);
  if (DAT_20007cb7 == '\0' && DAT_20007cb8 == '\0') {
    FUN_0803bfb4(0x31,1);
  }
  FUN_080188c0(0x1d,8000,&LAB_08020088_1);
  return;
}

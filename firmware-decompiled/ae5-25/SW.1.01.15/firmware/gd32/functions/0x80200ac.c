// 功能：处理 ACC 关闭通知，调整定时器和全局状态并提交 ACC_STATUS 信号。
// 名称：FUN_080200ac
// 地址：0x80200ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080200ac(void)

{
  int iVar1;

  FUN_0803f9bc(0);
  FUN_080206f0(4,&LAB_08057e14,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/misc/gpioMonitor.c"
               ,0xf9,"ACC OFF");
  FUN_080188c0(8,1200000,&LAB_0802013c_1);
  iVar1 = FUN_08018914(0x18);
  if (iVar1 != 0) {
    FUN_080188f4(0x18);
  }
  iVar1 = FUN_08018914(0x1d);
  if (iVar1 != 0) {
    FUN_080188f4(0x1d);
  }
  DAT_2000197a = 0;
  DAT_20007cb8 = 1;
  DAT_20007b40 = 1;
  DAT_200068f4 = 0;
  FUN_0802af30(0);
  FUN_08031394(0);
  return;
}

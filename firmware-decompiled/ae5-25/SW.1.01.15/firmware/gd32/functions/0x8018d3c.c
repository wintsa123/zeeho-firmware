// 功能：功能未能确认；函数体调用了 FUN_08018c7c、FUN_080206f0。
// 名称：FUN_08018d3c
// 地址：0x8018d3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018d3c(void)

{
  undefined4 uVar1;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  byte bStack_a;

  if (DAT_20007c14 == '\x01') {
    bStack_a = DAT_20007c11;
    uStack_b = DAT_20007c12;
    uStack_c = DAT_20007c13;
    uStack_e = DAT_20007c0e;
    uStack_f = DAT_20007c0f;
    uStack_10 = DAT_20007c10;
    uVar1 = FUN_08018c7c(DAT_20007c11 + 2000);
    uStack_d = (undefined1)uVar1;
    FUN_080206f0(1,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                 ,0x212,"update rtc:%d-%d-%d %d:%d: %d",bStack_a,uStack_b,uStack_c,uStack_e,uStack_f
                 ,uStack_10,uVar1);
    FUN_080368d8(&uStack_10);
    return;
  }
  return;
}

// 功能：periodic_task 初始化定时器及外设后循环等待，比较相邻计数值的异或结果，按位变化调用 0x805b28c 的 9 个回调。
// 名称：FUN_08048ca0
// 地址：0x8048ca0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048ca0(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_1c [8];

  FUN_08018898();
  FUN_08036a70();
  FUN_08036ce8();
  FUN_0803bfb4(0x31,0);
  FUN_0803bfb4(0x34,0);
  FUN_08020b64();
  FUN_08018a8c();
  FUN_08018898();
  FUN_080337d0();
  FUN_08032e40();
  FUN_0804970c();
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/periodic.c"
               ,0xed,"PeriodicTask Running");
  uVar2 = 1;
  do {
    FUN_0803b8a0(1,auStack_1c,5);
    uVar1 = 0;
    do {
      if (((uVar2 - 1 ^ uVar2) >> (uVar1 & 0xff) & 1) != 0) {
        (*(code *)(&DAT_0805b28c)[uVar1])();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 9);
    uVar2 = uVar2 + 1;
  } while( true );
}

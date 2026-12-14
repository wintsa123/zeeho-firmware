// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_timer_new、g_print、FUN_0000953c、FUN_00009590、g_timer_start，使用字符串 "TEST: %s..."，并访问全局量 DAT_00015280，根据条件分支处理。
// 名称：FUN_0000a96c
// 地址：0xa96c
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000a96c(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined *puVar5;
  bool bVar6;
  undefined8 uVar7;

  bVar4 = 1;
  uVar2 = g_timer_new();
  DAT_00015280 = 0;
  if (DAT_00015244 == 0) {
    g_print("TEST: %s... ",param_1);
  }
  do {
    uVar3 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s<testbinary path=\"%s\">\n",uVar3,param_1);
    DAT_0001528c = DAT_0001528c + 2;
    g_timer_start(uVar2);
    DAT_00015258 = 0;
    bVar1 = FUN_00009f80(param_1,DAT_00015280);
    bVar4 = bVar4 & bVar1 & DAT_00015258 == 0;
    bVar6 = DAT_0001527c != 0;
    if (bVar6) {
      FUN_0000963c(0,0,0xffffff00,0);
    }
    g_timer_stop(uVar2);
    uVar3 = FUN_0000953c(DAT_0001528c);
    uVar7 = g_timer_elapsed(uVar2,0);
    FUN_00009590("%s<duration>%.6f</duration>\n",uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    DAT_0001528c = DAT_0001528c + -2;
    uVar3 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s</testbinary>\n",uVar3);
    g_free(DAT_0001526c);
    DAT_0001526c = 0;
  } while (bVar6);
  if ((bVar4 == 0) && (DAT_00015280 == 0)) {
    DAT_00015284 = DAT_00015284 + 1;
  }
  if (DAT_00015244 == 0) {
    if (bVar4 == 0) {
      puVar5 = &DAT_0000c41c;
    }
    else {
      puVar5 = &DAT_0000c6e0;
    }
    g_print("%s: %s\n",puVar5,param_1);
  }
  g_timer_destroy(uVar2);
  if ((DAT_0001522c != 0) && (bVar4 == 0)) {
    FUN_0000961c();
  }
  return;
}

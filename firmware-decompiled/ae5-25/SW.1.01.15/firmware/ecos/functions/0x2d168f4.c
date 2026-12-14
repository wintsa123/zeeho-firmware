// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02d168a4、FUN_ram_02d60152、FUN_ram_02e6c0a2，使用字符串 "DvdgoCommand"，并访问全局量 DAT_ram_02e75c80，根据条件分支处理。
// 名称：FUN_ram_02d168f4
// 地址：0x2d168f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d168f4(void)

{
  int iVar1;
  undefined1 auStack_70 [12];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  FUN_ram_02e6869e(&DAT_ram_02e75c80);
  FUN_ram_02d10b6c(auStack_50,0,0x18);
  FUN_ram_02d10b6c(auStack_70,0,0xc);
  FUN_ram_02d168a4(auStack_50,auStack_70);
  FUN_ram_02e6869e(&DAT_ram_02e75c90,"DvdgoCommand",0x5da);
  iVar1 = FUN_ram_02d60152(auStack_50,auStack_70,FUN_ram_02d155fa);
  if (1 < iVar1 + 1U) {
    FUN_ram_02e6869e(&DAT_ram_02e75cc0,"DvdgoCommand",0x5dd);
  }
  local_64 = 0x7369642f;
  uStack_60 = 0x306163;
  FUN_ram_02d10b6c(&uStack_5c,0,0xc);
  local_38 = local_64;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  uStack_28 = uStack_54;
  FUN_ram_02e6c0a2(&local_38,"/VIDEO_TS");
  FUN_ram_02e6869e(&DAT_ram_02e75c90,"DvdgoCommand",0x5e3);
  iVar1 = FUN_ram_02d6050e(&local_38);
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75d08);
  }
  iVar1 = FUN_ram_02d60210();
  if (iVar1 != 0) {
    FUN_ram_02e6869e(&DAT_ram_02e75d34);
  }
  return 0;
}

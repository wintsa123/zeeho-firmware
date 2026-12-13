// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ac5c8
// 地址：0xac5c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_000ac5c8(char *param_1)

{
  int extraout_r1;
  int iVar1;
  undefined4 extraout_r12;
  undefined4 in_cr1;
  undefined1 auStack_38 [24];

  if ((int)((uint)DAT_92478868 << 0x1d) < 0) {
    DAT_92478868 = DAT_92478868 & 0xfb;
    FUN_000ac5a8(0);
  }
  if (0x16 < (byte)(*param_1 + 2U)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_000ac806(param_1,auStack_38);
  iVar1 = VectorTableLookup(param_1,extraout_r12,4);
  *(short *)(param_1 + 2) = (short)param_1 * 0x80;
  coprocessor_loadlong(0,in_cr1,extraout_r1 + 0x3f4);
  return CONCAT44(extraout_r1 + 0x3f4,(iVar1 + -0xd4) * 0x1000000);
}

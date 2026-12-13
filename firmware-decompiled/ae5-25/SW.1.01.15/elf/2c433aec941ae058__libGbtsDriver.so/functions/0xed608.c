// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed608
// 地址：0xed608
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000ed608(void)

{
  DAT_00057c14 = 0;
  DAT_00057c15 = 1;
  DAT_00057c16 = 2;
  DAT_00057c17 = 3;
  DAT_00057c18 = 4;
  DAT_00057c19 = 5;
  DAT_00057c1a = 6;
  DAT_00057c1b = 7;
  DAT_00057c1c = 8;
  DAT_00057c1d = 9;
  DAT_00057c1e = 10;
  DAT_00057c1f = 0xb;
  DAT_00057c20 = 0xc;
  DAT_00057c21 = 0xd;
  DAT_00057c22 = 0xe;
  thunk_EXT_FUN_10049c4a();
                    /* WARNING: Read-only address (ram,0x0001bd8a) is written */
  uRam0001bd8a = 4;
                    /* WARNING: Read-only address (ram,0x0001bd8b) is written */
  uRam0001bd8b = 3;
  return 1;
}

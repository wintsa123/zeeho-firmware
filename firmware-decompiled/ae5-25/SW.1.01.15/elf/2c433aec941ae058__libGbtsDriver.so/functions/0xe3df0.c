// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e3df0
// 地址：0xe3df0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e3df0(void)

{
  thunk_EXT_FUN_100358c0();
  FUN_000e3d00(0,0x2010);
  DAT_00002dac = 0;
                    /* WARNING: Read-only address (ram,0x00026bac) is written */
  uRam00026bac = 0xffffffff;
                    /* WARNING: Read-only address (ram,0x00026de1) is written */
  uRam00026de1 = 0;
                    /* WARNING: Read-only address (ram,0x00026de0) is written */
  uRam00026de0 = 0x40;
  _DAT_000006fa = 0x1b;
  _DAT_000006fc = 0x148;
  return;
}

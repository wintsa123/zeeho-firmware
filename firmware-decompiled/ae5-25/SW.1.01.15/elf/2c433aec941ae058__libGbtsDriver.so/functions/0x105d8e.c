// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00105d8e
// 地址：0x105d8e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105d8e(void)

{
  uint uVar1;

  thunk_EXT_FUN_1005e5a2();
  thunk_EXT_FUN_100baa1e(&DAT_00057880);
  thunk_EXT_FUN_100baafe(0x106f8,0xff);
                    /* WARNING: Read-only address (ram,0x000106fc) is written */
  DWORD_ARRAY_0001053c[0x70]._0_1_ = 0x1f;
  thunk_EXT_FUN_100baafe(0x106ec,0xff);
                    /* WARNING: Read-only address (ram,0x000106f0) is written */
  DWORD_ARRAY_0001053c[0x6d]._0_1_ = 0x1f;
  DAT_00058288 = 0;
  DAT_0005828c = 0;
  _DAT_00058290 = 0xdc;
  uVar1 = (*(code *)0x69666f72)();
  DAT_00058288 = uVar1 & 0xffffffc;
  DAT_0005828c = uVar1 & 0xffffffc;
  return;
}

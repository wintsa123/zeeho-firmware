// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9f26
// 地址：0xf9f26
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f9fcc) */
/* WARNING: Removing unreachable block (ram,0x000f9f9e) */
/* WARNING: Removing unreachable block (ram,0x000f9fd8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9f26(void)

{
  byte bVar1;

  bVar1 = DAT_0005794f;
  if ((~DAT_000007d8 & 0x81) == 0) {
    if ((~DAT_000007d8 & 0x82) == 0) {
      DAT_00057995 = DAT_0005794e | DAT_0005794f;
      thunk_EXT_FUN_100b854a(&DAT_00058e68,0x48);
      FUN_000f9d08(0x8010bd3d,0x80120b54,0x80120940,0x8010b515,&DAT_00058e70,&DAT_00058e74);
      FUN_000f9dee(&DAT_00058dd8,&DAT_00058e20,0xb31cda60,0xda60b21c);
      _DAT_000007c4 = 0xda60b21c;
      _DAT_000007c8 = 0xb31cda60;
      return;
    }
  }
  else if ((~DAT_000007d8 & 0x82) == 0) {
    thunk_EXT_FUN_10000d68(&DAT_00058e68,&DAT_00058dd8,0x48);
    _DAT_000007c4 = 0xda60b21c;
    _DAT_000007c8 = 0xb31cda60;
    DAT_00057995 = bVar1;
    return;
  }
  thunk_EXT_FUN_10000d68(&DAT_00058e68,&DAT_00058e20,0x48);
  DAT_00057995 = DAT_0005794e;
  _DAT_000007c8 = 0xb31cda60;
  _DAT_000007c4 = 0xda60b21c;
  return;
}

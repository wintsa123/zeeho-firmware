// 功能：初始化 SDC。
// 名称：init_SDC
// 地址：0x2559d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00255a12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_SDC(void)

{
  DAT_0047f334 = 0x30;
  DAT_0047f336 = 0x3fd;
  DAT_0047f320 = 0;
  DAT_0047f324 = 0;
  DAT_0047f328 = 0;
  DAT_0047f32c = 0;
  _DAT_0047f330 = 0;
  _DAT_0047f338 = 0;
  _DAT_0047f33c = 0;
  FUN_00255318();
  return;
}

// 功能：功能未能确认；可见将 0 写入 DAT_0047f2a8 的操作。
// 名称：CsrBtBnepInit
// 地址：0x1bc7c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bc7f4) */

void CsrBtBnepInit(void)

{
  DAT_0047f2a8 = 0;
  DAT_0047f2ac = 0;
  DAT_0047f2b4 = 0xb0f;
  DAT_0047f2be = 0xb0f;
  DAT_0047f2c8 = 0xb0f;
  DAT_0047f2d2 = 0xb0f;
  DAT_0047f2dc = 0xb0f;
  return;
}

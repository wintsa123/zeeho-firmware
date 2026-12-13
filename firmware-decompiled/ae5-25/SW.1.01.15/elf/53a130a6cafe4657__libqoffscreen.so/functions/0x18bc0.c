// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_000304b8 的操作。
// 名称：_INIT_3
// 地址：0x18bc0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  DAT_000304b8 = 0xffffffff;
  DAT_000304bc = 0xffffffff;
  DAT_000304c8 = 0xff;
  DAT_000304cc = 0xff000000;
  DAT_000304c0 = 0xffffffff;
  DAT_000304c4 = 0xffffffff;
  DAT_000304d0 = 0xff;
  DAT_000304d4 = 0xff000000;
  return;
}

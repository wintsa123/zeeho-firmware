// 功能：将 1 写入 DAT_0047f044。
// 名称：mute
// 地址：0x140a24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140a4a) */

void mute(void)

{
  DAT_0047f044 = 1;
  return;
}

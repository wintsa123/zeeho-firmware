// 功能：将 1 写入 DAT_0047f045。
// 名称：incomming_mute
// 地址：0x140a94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140aba) */

void incomming_mute(void)

{
  DAT_0047f045 = 1;
  return;
}

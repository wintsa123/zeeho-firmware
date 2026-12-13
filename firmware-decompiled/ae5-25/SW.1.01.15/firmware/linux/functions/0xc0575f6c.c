// 功能：将调用转交给 gckOS_DebugTrace。
// 名称：gckOS_DebugBreak
// 地址：0xc0575f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckOS_DebugBreak(void)

{
  gckOS_DebugTrace(0,"%s(%d)","gckOS_DebugBreak",0x8e0);
  return;
}

// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0000ab38
// 地址：0xab38
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ab38(void)

{
  _union_1051 local_94 [35];

  memset(local_94,0,0x8c);
  local_94[0].sa_handler = (__sighandler_t)0x0;
  sigaction(0xb,(sigaction *)local_94,(sigaction *)0x0);
  sigaction(3,(sigaction *)local_94,(sigaction *)0x0);
  return;
}

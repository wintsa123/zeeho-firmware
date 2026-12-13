// 功能：功能未能确认；可见将 1 写入 DAT_000d66c0 的操作。
// 名称：xmlInitThreads
// 地址：0x6dd9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006de14) */

void xmlInitThreads(void)

{
  if (DAT_000d66c0 == -1) {
    DAT_000d66c0 = 1;
  }
  return;
}

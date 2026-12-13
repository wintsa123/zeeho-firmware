// 功能：功能未能确认；可见将 1 写入 DAT_000f6780 的操作。
// 名称：xmlInitThreads
// 地址：0x7f864
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007f95e) */
/* WARNING: Removing unreachable block (ram,0x0007f966) */
/* WARNING: Removing unreachable block (ram,0x0007f96e) */
/* WARNING: Removing unreachable block (ram,0x0007f976) */
/* WARNING: Removing unreachable block (ram,0x0007f97e) */
/* WARNING: Removing unreachable block (ram,0x0007f986) */
/* WARNING: Removing unreachable block (ram,0x0007f956) */
/* WARNING: Removing unreachable block (ram,0x0007f948) */
/* WARNING: Removing unreachable block (ram,0x0007f98a) */
/* WARNING: Removing unreachable block (ram,0x0007f982) */
/* WARNING: Removing unreachable block (ram,0x0007f97a) */
/* WARNING: Removing unreachable block (ram,0x0007f972) */
/* WARNING: Removing unreachable block (ram,0x0007f96a) */
/* WARNING: Removing unreachable block (ram,0x0007f962) */
/* WARNING: Removing unreachable block (ram,0x0007f95a) */
/* WARNING: Removing unreachable block (ram,0x0007f940) */

void xmlInitThreads(void)

{
  if (DAT_000f6780 == -1) {
    DAT_000f6780 = 1;
    return;
  }
  return;
}

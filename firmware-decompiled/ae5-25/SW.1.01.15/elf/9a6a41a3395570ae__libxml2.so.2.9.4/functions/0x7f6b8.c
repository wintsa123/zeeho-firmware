// 功能：功能未能确认；可见对 pthread_once、pthread_self 的调用。
// 名称：xmlIsMainThread
// 地址：0x7f6b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007f7c6) */
/* WARNING: Removing unreachable block (ram,0x0007f7ce) */
/* WARNING: Removing unreachable block (ram,0x0007f7d6) */
/* WARNING: Removing unreachable block (ram,0x0007f7de) */
/* WARNING: Removing unreachable block (ram,0x0007f7e6) */
/* WARNING: Removing unreachable block (ram,0x0007f7ee) */
/* WARNING: Removing unreachable block (ram,0x0007f7f6) */
/* WARNING: Removing unreachable block (ram,0x0007f7fa) */
/* WARNING: Removing unreachable block (ram,0x0007f7f2) */
/* WARNING: Removing unreachable block (ram,0x0007f7ea) */
/* WARNING: Removing unreachable block (ram,0x0007f7e2) */
/* WARNING: Removing unreachable block (ram,0x0007f7da) */
/* WARNING: Removing unreachable block (ram,0x0007f7d2) */
/* WARNING: Removing unreachable block (ram,0x0007f7ca) */
/* WARNING: Removing unreachable block (ram,0x0007f7c2) */
/* WARNING: Removing unreachable block (ram,0x0007f7b8) */

bool xmlIsMainThread(void)

{
  pthread_t pVar1;
  pthread_t pVar2;

  if (DAT_000f6780 == -1) {
    DAT_000f6780 = 1;
  }
  else if (DAT_000f6780 == 0) {
    return true;
  }
  pthread_once(&DAT_000f7b60,FUN_0007f418 + 1);
  pVar1 = DAT_000f7b44;
  pVar2 = pthread_self();
  return pVar1 == pVar2;
}

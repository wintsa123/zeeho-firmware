// 功能：功能未能确认；可见对 DataMemoryBarrier、QMutexPool::QMutexPool 的调用。
// 名称：FUN_414df2aa
// 地址：0x414df2aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_414df2aa(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d1e8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d1e8), iVar1 != 0)) {
    QMutexPool::QMutexPool((QMutexPool *)&DAT_4178d1f0,1,0x83);
    DAT_4178d418 = 0xffffffff;
    __cxa_guard_release(&DAT_4178d1e8);
    __aeabi_atexit(&DAT_4178d1f0,0x414df369,&DAT_4178cbf0);
  }
  return &DAT_4178d1f0;
}

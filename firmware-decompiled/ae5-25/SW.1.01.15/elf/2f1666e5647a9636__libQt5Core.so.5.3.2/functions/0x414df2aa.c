// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QMutexPool::QMutexPool、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_4178d1e8、DAT_4178d1f0，根据条件分支处理，返回处理结果。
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

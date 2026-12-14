// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QIconLoader::QIconLoader、__cxa_guard_release、__aeabi_atexit，操作全局量 DAT_41bfab68、DAT_41bfab6c，根据条件分支处理，返回处理结果。
// 名称：FUN_41b0295c
// 地址：0x41b0295c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41b0295c(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfab68 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41bfab68), iVar1 != 0)) {
    QIconLoader::QIconLoader((QIconLoader *)&DAT_41bfab6c);
    DAT_41bfab8c = 0xffffffff;
    __cxa_guard_release(&DAT_41bfab68);
    __aeabi_atexit(&DAT_41bfab6c,0x41b02b87,&DAT_41bf7cf4);
  }
  return &DAT_41bfab6c;
}

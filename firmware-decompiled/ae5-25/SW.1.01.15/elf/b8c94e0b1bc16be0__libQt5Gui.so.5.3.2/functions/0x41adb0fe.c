// 功能：实现 defaultPixmap：初始化全局对象并登记析构回调；调用 QPlatformDrag::defaultPixmap、DataMemoryBarrier、__cxa_guard_acquire、QPixmap::QPixmap、__cxa_guard_release，操作全局量 DAT_41bfa7c4、DAT_41bfa7c8，根据条件分支处理，返回处理结果。
// 名称：defaultPixmap
// 地址：0x41adb0fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformDrag::defaultPixmap() */

QPlatformDrag * __thiscall QPlatformDrag::defaultPixmap(QPlatformDrag *this)

{
  int iVar1;
  QPixmap *pQVar2;

  if (DAT_41bfa7c4 < -1) {
    pQVar2 = (QPixmap *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa7c8 << 0x1f) < 0) ||
       (iVar1 = __cxa_guard_acquire(&DAT_41bfa7c8), iVar1 == 0)) {
      pQVar2 = (QPixmap *)&DAT_41bfa7ac;
    }
    else {
      QPixmap::QPixmap((QPixmap *)&DAT_41bfa7ac,&PTR_DAT_41beba48);
      DAT_41bfa7c4 = -1;
      __cxa_guard_release(&DAT_41bfa7c8);
      __aeabi_atexit(&DAT_41bfa7ac,0x41adb175,&DAT_41bf7cf4);
      pQVar2 = (QPixmap *)&DAT_41bfa7ac;
    }
  }
  QPixmap::QPixmap((QPixmap *)this,pQVar2);
  return this;
}

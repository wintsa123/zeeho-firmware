// 功能：实现 instance：初始化全局对象并登记析构回调；调用 QKeyMapper::instance、DataMemoryBarrier、__cxa_guard_acquire、QKeyMapper、__cxa_guard_release，操作全局量 DAT_41bfa980、DAT_41bfa98c，根据条件分支处理，返回处理结果。
// 名称：instance
// 地址：0x41aeb0d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::instance() */

undefined * QKeyMapper::instance(void)

{
  undefined *puVar1;
  int iVar2;

  if (DAT_41bfa980 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa98c << 0x1f) < 0) ||
       (iVar2 = __cxa_guard_acquire(&DAT_41bfa98c), iVar2 == 0)) {
      puVar1 = &DAT_41bfa984;
    }
    else {
      QKeyMapper((QKeyMapper *)&DAT_41bfa984);
      DAT_41bfa980 = -1;
      __cxa_guard_release(&DAT_41bfa98c);
      __aeabi_atexit(&DAT_41bfa984,0x41aeb0a1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa984;
    }
  }
  return puVar1;
}

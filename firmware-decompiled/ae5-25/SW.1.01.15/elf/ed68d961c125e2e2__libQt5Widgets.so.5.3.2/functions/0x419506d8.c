// 功能：QItemEditorFactory：设置 DefaultFactory。
// 名称：setDefaultFactory
// 地址：0x419506d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::setDefaultFactory(QItemEditorFactory*) */

void QItemEditorFactory::setDefaultFactory(QItemEditorFactory *param_1)

{
  int iVar1;
  QItemEditorFactory *pQVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41a3a6bc << 0x1f)) &&
     (pQVar2 = param_1, iVar1 = __cxa_guard_acquire(&DAT_41a3a6bc), iVar1 != 0)) {
    __cxa_guard_release(&DAT_41a3a6bc);
    __aeabi_atexit(&DAT_41a3a6c0,&LAB_41950ebc_1,&DAT_41a3a3e0,&LAB_41950ebc_1,pQVar2,
                   &LAB_41950ebc_1);
  }
  if (DAT_41a3a6ac != (QItemEditorFactory *)0x0) {
    (**(code **)(*(int *)DAT_41a3a6ac + 4))();
  }
  DAT_41a3a6ac = param_1;
  return;
}

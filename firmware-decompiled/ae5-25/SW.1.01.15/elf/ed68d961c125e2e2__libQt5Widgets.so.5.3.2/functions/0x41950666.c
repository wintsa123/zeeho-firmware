// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：defaultFactory
// 地址：0x41950666
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::defaultFactory() */

undefined4 * __thiscall QItemEditorFactory::defaultFactory(QItemEditorFactory *this)

{
  int iVar1;
  undefined4 *puVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41a3a6b8 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41a3a6b8), iVar1 != 0)) {
    DAT_41a3a6b4 = &QHashData::shared_null;
    DAT_41a3a6b0 = &PTR_FUN_419513f4_1_41a27f88;
    __cxa_guard_release(&DAT_41a3a6b8);
    __aeabi_atexit(&DAT_41a3a6b0,FUN_419513f4 + 1,&DAT_41a3a3e0,FUN_419513f4 + 1,this,
                   FUN_419513f4 + 1);
  }
  puVar2 = DAT_41a3a6ac;
  if (DAT_41a3a6ac == (undefined4 *)0x0) {
    puVar2 = &DAT_41a3a6b0;
  }
  return puVar2;
}

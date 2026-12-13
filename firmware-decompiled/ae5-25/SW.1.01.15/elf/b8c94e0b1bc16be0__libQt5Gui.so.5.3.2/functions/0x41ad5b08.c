// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_41ad5b08
// 地址：0x41ad5b08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41ad5b08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (DAT_41bfa6fc < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfa700 << 0x1f) < 0) ||
       (local_1c = param_2, uStack_18 = param_3, iVar2 = __cxa_guard_acquire(&DAT_41bfa700),
       iVar2 == 0)) {
      puVar1 = &DAT_41bfa6f4;
    }
    else {
      local_1c = QString::fromLatin1_helper("/accessible",0xb);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_41bfa6f4,"org.qt-project.Qt.QAccessibleFactoryInterface",
                 &local_1c,1,param_1);
      FUN_41ad6ade(&local_1c);
      DAT_41bfa6fc = -1;
      __cxa_guard_release(&DAT_41bfa700);
      __aeabi_atexit(&DAT_41bfa6f4,0x41ad6283,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfa6f4;
    }
  }
  return puVar1;
}

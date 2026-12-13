// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_41adb738
// 地址：0x41adb738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41adb738(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;

  uVar2 = (uint)DAT_41bfa7cc;
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfa7cc & 1) == 0) &&
     (local_14 = param_2, iVar1 = __cxa_guard_acquire(&DAT_41bfa7cc), iVar1 != 0)) {
    local_14 = QString::fromLatin1_helper("",uVar2 & 1);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa7d0,
               "org.qt-project.Qt.QPA.QPlatformIntegrationFactoryInterface.5.2",&local_14,uVar2 & 1,
               param_1);
    FUN_41ad6ade(&local_14);
    DAT_41bfa7d8 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa7cc);
    __aeabi_atexit(&DAT_41bfa7d0,0x41adba41,&DAT_41bf7cf4);
  }
  return &DAT_41bfa7d0;
}

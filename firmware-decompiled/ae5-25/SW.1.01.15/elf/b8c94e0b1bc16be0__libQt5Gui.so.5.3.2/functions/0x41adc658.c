// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_41adc658
// 地址：0x41adc658
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41adc658(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;

  uVar2 = (uint)DAT_41bfa800;
  DataMemoryBarrier(0x1b);
  if (((DAT_41bfa800 & 1) == 0) &&
     (local_14 = param_2, iVar1 = __cxa_guard_acquire(&DAT_41bfa800), iVar1 != 0)) {
    local_14 = QString::fromLatin1_helper("",uVar2 & 1);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa804,
               "org.qt-project.Qt.QPA.QPlatformThemeFactoryInterface.5.1",&local_14,uVar2 & 1,
               param_1);
    FUN_41ad6ade(&local_14);
    DAT_41bfa80c = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa800);
    __aeabi_atexit(&DAT_41bfa804,0x41adc975,&DAT_41bf7cf4);
  }
  return &DAT_41bfa804;
}

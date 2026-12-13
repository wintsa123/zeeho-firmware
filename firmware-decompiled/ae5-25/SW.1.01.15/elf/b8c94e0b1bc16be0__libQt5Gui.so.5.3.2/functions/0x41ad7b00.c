// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_41ad7b00
// 地址：0x41ad7b00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41ad7b00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfa744 << 0x1f)) &&
     (local_1c = param_2, uStack_18 = param_3, iVar1 = __cxa_guard_acquire(&DAT_41bfa744),
     iVar1 != 0)) {
    local_1c = QString::fromLatin1_helper("/accessiblebridge",0x11);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa748,&DAT_41bc31d1,&local_1c,1,param_1);
    FUN_41ad6ade(&local_1c);
    DAT_41bfa750 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa744);
    __aeabi_atexit(&DAT_41bfa748,0x41ad7cb1,&DAT_41bf7cf4);
  }
  return &DAT_41bfa748;
}

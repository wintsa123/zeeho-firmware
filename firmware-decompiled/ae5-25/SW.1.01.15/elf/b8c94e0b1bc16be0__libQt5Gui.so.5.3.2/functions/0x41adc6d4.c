// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/platformthemes"，并访问全局量 DAT_41bfa810，根据条件分支处理。
// 名称：FUN_41adc6d4
// 地址：0x41adc6d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41adc6d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41bfa810 & 1;
  if (((DAT_41bfa810 & 1) == 0) &&
     (local_1c = param_2, uStack_18 = param_3, iVar1 = __cxa_guard_acquire(&DAT_41bfa810),
     iVar1 != 0)) {
    local_1c = QString::fromLatin1_helper("/platformthemes",0xf);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa814,
               "org.qt-project.Qt.QPA.QPlatformThemeFactoryInterface.5.1",&local_1c,bVar2,param_1);
    FUN_41ad6ade(&local_1c);
    DAT_41bfa81c = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa810);
    __aeabi_atexit(&DAT_41bfa814,0x41adc995,&DAT_41bf7cf4);
  }
  return &DAT_41bfa814;
}

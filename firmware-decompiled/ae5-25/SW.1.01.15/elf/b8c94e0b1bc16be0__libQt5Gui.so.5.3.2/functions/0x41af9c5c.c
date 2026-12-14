// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/imageformats"，并访问全局量 DAT_41bfaad4，根据条件分支处理。
// 名称：FUN_41af9c5c
// 地址：0x41af9c5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41af9c5c(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_14;

  if (DAT_41bfaad4 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfaad8 << 0x1f) < 0) ||
       (local_14 = param_2, iVar2 = __cxa_guard_acquire(&DAT_41bfaad8), iVar2 == 0)) {
      puVar1 = &DAT_41bfaacc;
    }
    else {
      local_14 = QString::fromLatin1_helper("/imageformats",0xd);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_41bfaacc,"org.qt-project.Qt.QImageIOHandlerFactoryInterface"
                 ,&local_14,1,param_1);
      FUN_41ad6ade(&local_14);
      DAT_41bfaad4 = -1;
      __cxa_guard_release(&DAT_41bfaad8);
      __aeabi_atexit(&DAT_41bfaacc,0x41afa4d1,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfaacc;
    }
  }
  return puVar1;
}

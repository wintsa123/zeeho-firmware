// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、FUN_41ae827e、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader，使用字符串 "/imageformats"，并访问全局量 DAT_41bfaab4，根据条件分支处理。
// 名称：FUN_41af7d1c
// 地址：0x41af7d1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41af7d1c(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  char *pcStack_14;

  if (DAT_41bfaab4 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_41bfaab8 << 0x1f) < 0) ||
       (local_1c = param_2, local_18 = param_3, pcStack_14 = param_4,
       iVar2 = __cxa_guard_acquire(&DAT_41bfaab8), iVar2 == 0)) {
      puVar1 = &DAT_41bfaaac;
    }
    else {
      FUN_41ae827e(&local_18,"/imageformats");
      local_1c = QString::fromLatin1_helper(pcStack_14,local_18);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_41bfaaac,"org.qt-project.Qt.QImageIOHandlerFactoryInterface"
                 ,&local_1c,1,param_1);
      FUN_41ad6ade(&local_1c);
      DAT_41bfaab4 = -1;
      __cxa_guard_release(&DAT_41bfaab8);
      __aeabi_atexit(&DAT_41bfaaac,0x41af8239,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfaaac;
    }
  }
  return puVar1;
}

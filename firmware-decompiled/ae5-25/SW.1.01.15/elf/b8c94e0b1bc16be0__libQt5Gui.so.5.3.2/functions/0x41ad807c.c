// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_41ad6ade，使用字符串 "/generic"，并访问全局量 DAT_41bfa758，根据条件分支处理。
// 名称：FUN_41ad807c
// 地址：0x41ad807c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41ad807c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 local_14;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41bfa758 & 1;
  if (((DAT_41bfa758 & 1) == 0) &&
     (local_14 = param_2, iVar1 = __cxa_guard_acquire(&DAT_41bfa758), iVar1 != 0)) {
    local_14 = QString::fromLatin1_helper("/generic",8);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41bfa75c,"org.qt-project.Qt.QGenericPluginFactoryInterface",
               &local_14,bVar2,param_1);
    FUN_41ad6ade(&local_14);
    DAT_41bfa764 = 0xffffffff;
    __cxa_guard_release(&DAT_41bfa758);
    __aeabi_atexit(&DAT_41bfa75c,0x41ad8231,&DAT_41bf7cf4);
  }
  return &DAT_41bfa75c;
}

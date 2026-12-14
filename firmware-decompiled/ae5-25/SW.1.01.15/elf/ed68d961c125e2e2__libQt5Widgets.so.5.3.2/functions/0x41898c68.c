// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader、FUN_4186e0ca，使用字符串 "/styles"，并访问全局量 DAT_41a3a5d8，根据条件分支处理。
// 名称：FUN_41898c68
// 地址：0x41898c68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_41898c68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 local_14;

  DataMemoryBarrier(0x1b);
  bVar2 = DAT_41a3a5d8 & 1;
  if (((DAT_41a3a5d8 & 1) == 0) &&
     (local_14 = param_2, iVar1 = __cxa_guard_acquire(&DAT_41a3a5d8), iVar1 != 0)) {
    local_14 = QString::fromLatin1_helper("/styles",7);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_41a3a5dc,"org.qt-project.Qt.QStyleFactoryInterface",&local_14,
               bVar2,param_1);
    FUN_4186e0ca(&local_14);
    DAT_41a3a5e4 = 0xffffffff;
    __cxa_guard_release(&DAT_41a3a5d8);
    __aeabi_atexit(&DAT_41a3a5dc,0x41898e55,&DAT_41a3a3e0);
  }
  return &DAT_41a3a5dc;
}

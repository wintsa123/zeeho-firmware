// 功能：功能未能确认；可见对 DataMemoryBarrier、QString::fromLatin1_helper 的调用。
// 名称：FUN_0001fbec
// 地址：0x1fbec
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined * FUN_0001fbec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;

  if (DAT_0003d714 < -1) {
    puVar1 = (undefined *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((int)((uint)DAT_0003d718 << 0x1f) < 0) ||
       (local_1c = param_2, uStack_18 = param_3, iVar2 = __cxa_guard_acquire(&DAT_0003d718),
       iVar2 == 0)) {
      puVar1 = &DAT_0003d70c;
    }
    else {
      local_1c = QString::fromLatin1_helper("/sqldrivers",0xb);
      QFactoryLoader::QFactoryLoader
                ((QFactoryLoader *)&DAT_0003d70c,"org.qt-project.Qt.QSqlDriverFactoryInterface",
                 &local_1c,1,param_1);
      FUN_0001f4a6(&local_1c);
      DAT_0003d714 = -1;
      __cxa_guard_release(&DAT_0003d718);
      __aeabi_atexit(&DAT_0003d70c,0x20891,&DAT_0003d6b4);
      puVar1 = &DAT_0003d70c;
    }
  }
  return puVar1;
}

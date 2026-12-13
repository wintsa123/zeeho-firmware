// 功能：功能未能确认；可见对 shouldQuitInternal 的调用。
// 名称：shouldQuit
// 地址：0x41adfcac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::shouldQuit() */

undefined4 QGuiApplicationPrivate::shouldQuit(void)

{
  QList *in_r0;
  undefined4 uVar1;
  undefined4 *local_14 [2];

  local_14[0] = &QListData::shared_null;
  uVar1 = shouldQuitInternal(in_r0);
  FUN_41adb528(local_14);
  return uVar1;
}

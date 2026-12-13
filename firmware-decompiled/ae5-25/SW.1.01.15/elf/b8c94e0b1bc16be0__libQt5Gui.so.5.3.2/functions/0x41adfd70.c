// 功能：功能未能确认；可见对 tryCloseRemainingWindows 的调用。
// 名称：tryCloseAllWindows
// 地址：0x41adfd70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::tryCloseAllWindows() */

undefined4 QGuiApplicationPrivate::tryCloseAllWindows(void)

{
  undefined4 uVar1;
  undefined4 *local_14 [2];

  local_14[0] = &QListData::shared_null;
  uVar1 = tryCloseRemainingWindows();
  FUN_41adb528(local_14);
  return uVar1;
}

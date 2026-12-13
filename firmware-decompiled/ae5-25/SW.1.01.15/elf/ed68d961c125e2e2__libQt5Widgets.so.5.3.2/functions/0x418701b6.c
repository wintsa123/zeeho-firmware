// 功能：功能未能确认；可见对 tryCloseAllWidgetWindows、QGuiApplicationPrivate::tryCloseRemainingWindows 的调用。
// 名称：tryCloseAllWindows
// 地址：0x418701b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::tryCloseAllWindows() */

undefined4 QApplicationPrivate::tryCloseAllWindows(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_20;
  undefined1 auStack_1c [8];

  local_20 = &QListData::shared_null;
  iVar1 = tryCloseAllWidgetWindows((QList *)&local_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_41873b02(auStack_1c,(QList *)&local_20);
    uVar2 = QGuiApplicationPrivate::tryCloseRemainingWindows();
    FUN_41873da8(auStack_1c);
  }
  FUN_41873da8((QList *)&local_20);
  return uVar2;
}

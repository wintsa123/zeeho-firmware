// 功能：将调用转交给 FUN_41ad9c54。
// 名称：windowSystemEventsQueued
// 地址：0x41ad839c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterfacePrivate::windowSystemEventsQueued() */

void QWindowSystemInterfacePrivate::windowSystemEventsQueued(void)

{
  FUN_41ad9c54(&windowSystemEventQueue);
  return;
}

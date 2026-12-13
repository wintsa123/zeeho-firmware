// 功能：功能未能确认；可见对 QBasicTimer::stop 的调用。
// 名称：FUN_41924ae2
// 地址：0x41924ae2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924ae2(int param_1)

{
  QBasicTimer::stop();
  *(undefined1 *)(param_1 + 0x292) = 0;
  return;
}

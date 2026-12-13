// 功能：功能未能确认；可见对 QKeyMapper::instance 的调用。
// 名称：FUN_41aeb148
// 地址：0x41aeb148
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeb148(void)

{
  int iVar1;

  iVar1 = QKeyMapper::instance();
  return *(undefined4 *)(iVar1 + 4);
}

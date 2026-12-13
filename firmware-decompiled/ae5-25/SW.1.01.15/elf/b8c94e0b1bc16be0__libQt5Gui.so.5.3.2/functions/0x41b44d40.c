// 功能：功能未能确认；可见对 QTextFormat::intProperty 的调用。
// 名称：FUN_41b44d40
// 地址：0x41b44d40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b44d40(QTextFormat *param_1)

{
  int iVar1;

  iVar1 = QTextFormat::intProperty(param_1,0x4100);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}

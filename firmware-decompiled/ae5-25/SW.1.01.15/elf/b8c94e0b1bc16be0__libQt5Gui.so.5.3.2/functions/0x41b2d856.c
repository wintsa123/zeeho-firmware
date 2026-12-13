// 功能：功能未能确认；可见对 QTextDocument::redoAvailable、SUB41 的调用。
// 名称：FUN_41b2d856
// 地址：0x41b2d856
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d856(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x41) != param_2) {
    QTextDocument::redoAvailable(SUB41(*(undefined4 *)(param_1 + 4),0));
    *(char *)(param_1 + 0x41) = (char)param_2;
  }
  return;
}

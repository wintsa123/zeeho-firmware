// 功能：功能未能确认；可见调用方 QTextDocumentLayout::documentChanged。
// 名称：FUN_41b3c37a
// 地址：0x41b3c37a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3c37a(int param_1)

{
  if (*(float *)(param_1 + 8) <= 0.0) {
    return false;
  }
  return 0.0 < *(float *)(param_1 + 0xc);
}

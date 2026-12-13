// 功能：功能未能确认；可见对 QUrl、QVariant 的调用。
// 名称：FUN_41b2cfaa
// 地址：0x41b2cfaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2cfaa(int param_1)

{
  do {
    QUrl::~QUrl((QUrl *)(param_1 + 0xc));
    QVariant::~QVariant((QVariant *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41b2cfaa();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

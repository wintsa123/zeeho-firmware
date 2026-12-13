// 功能：功能未能确认；可见对 QTextFormat 的调用。
// 名称：FUN_418c8510
// 地址：0x418c8510
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c8510(int param_1)

{
  do {
    QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x10));
    if (*(int *)(param_1 + 4) != 0) {
      FUN_418c8510();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

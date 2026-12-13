// 功能：功能未能确认；可见调用方 QApplication::notify。
// 名称：FUN_418747c2
// 地址：0x418747c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418747c2(int param_1)

{
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_418747c2();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

// 功能：功能未能确认；可见调用方 QStyleFactory::keys。
// 名称：FUN_41898f68
// 地址：0x41898f68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41898f68(int param_1)

{
  do {
    FUN_4186e0ca(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41898f68();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

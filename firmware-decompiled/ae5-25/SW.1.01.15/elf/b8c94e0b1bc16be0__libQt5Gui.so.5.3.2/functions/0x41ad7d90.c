// 功能：功能未能确认；可见调用方 QPlatformAccessibility::initialize。
// 名称：FUN_41ad7d90
// 地址：0x41ad7d90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad7d90(int param_1)

{
  do {
    FUN_41ad6ade(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41ad7d90();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

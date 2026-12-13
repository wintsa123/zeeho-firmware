// 功能：功能未能确认；函数体调用了 FUN_4186e0e4、FUN_41929e0a。
// 名称：FUN_41929e0a
// 地址：0x41929e0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41929e0a(int param_1)

{
  do {
    FUN_4186e0e4(param_1 + 0x10);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41929e0a();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

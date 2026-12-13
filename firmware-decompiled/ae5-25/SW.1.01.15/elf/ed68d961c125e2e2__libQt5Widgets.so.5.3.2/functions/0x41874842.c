// 功能：功能未能确认；函数体调用了 FUN_41874842。
// 名称：FUN_41874842
// 地址：0x41874842
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874842(int param_1)

{
  do {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_41874842();
    }
    param_1 = *(int *)(param_1 + 8);
  } while (param_1 != 0);
  return;
}

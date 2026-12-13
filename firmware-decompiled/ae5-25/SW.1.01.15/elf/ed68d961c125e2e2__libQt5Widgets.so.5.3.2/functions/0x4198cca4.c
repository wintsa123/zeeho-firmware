// 功能：功能未能确认；函数体调用了 FUN_4198d6da。
// 名称：FUN_4198cca4
// 地址：0x4198cca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198cca4(int *param_1,int param_2)

{
  if (*param_1 == param_2) {
    return;
  }
  *param_1 = param_2;
  FUN_4198d6da();
  return;
}

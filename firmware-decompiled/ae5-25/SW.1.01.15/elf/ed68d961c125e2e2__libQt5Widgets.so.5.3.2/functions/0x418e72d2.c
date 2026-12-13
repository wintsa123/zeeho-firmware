// 功能：功能未能确认；函数体调用了 FUN_418c0504。
// 名称：FUN_418e72d2
// 地址：0x418e72d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418e72d2(int *param_1)

{
  if (1 < *(uint *)*param_1) {
    FUN_418c0504(param_1,((uint *)*param_1)[1]);
  }
  return *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
}

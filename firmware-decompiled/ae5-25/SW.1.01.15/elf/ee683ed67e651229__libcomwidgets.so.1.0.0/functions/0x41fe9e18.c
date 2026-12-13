// 功能：功能未能确认；可见调用方 QList::detach_helper。
// 名称：FUN_41fe9e18
// 地址：0x41fe9e18
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fe9e18(int *param_1,int *param_2)

{
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 4))();
    }
  }
  return;
}

// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_41fe95e0
// 地址：0x41fe95e0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fe95e0(int *param_1,int *param_2)

{
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 4))();
    }
  }
  return;
}

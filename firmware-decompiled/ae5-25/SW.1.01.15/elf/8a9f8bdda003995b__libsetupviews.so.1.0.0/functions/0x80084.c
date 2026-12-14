// 功能：析构一段以虚表 +4 槽管理的对象指针数组（如插件/控制器对象）。
// 名称：FUN_00080084
// 地址：0x80084
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00080084(int *param_1,int *param_2)

{
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 4))();
    }
  }
  return;
}

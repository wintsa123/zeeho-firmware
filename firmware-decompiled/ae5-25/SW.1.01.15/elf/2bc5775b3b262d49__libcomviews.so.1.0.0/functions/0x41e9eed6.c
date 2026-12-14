// 功能：释放 QPixmap 指针数组：反向对非空元素虚调用析构函数。
// 名称：FUN_41e9eed6
// 地址：0x41e9eed6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9eed6(int *param_1,int *param_2)

{
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    if ((int *)*param_2 != (int *)0x0) {
      (**(code **)(*(int *)*param_2 + 4))();
    }
  }
  return;
}

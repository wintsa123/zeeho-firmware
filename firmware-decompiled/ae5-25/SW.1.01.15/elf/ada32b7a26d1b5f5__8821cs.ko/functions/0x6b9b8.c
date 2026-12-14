// 功能：实现 rtw_intf_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x469c、0x4558、0x833a，反编译提示：通过 param_1 + 0x469c 处的函数指针间接调用。
// 名称：rtw_intf_start
// 地址：0x6b9b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_intf_start(int param_1)

{
  if (*(code **)(param_1 + 0x469c) != (code *)0x0) {
    (**(code **)(param_1 + 0x469c))();
  }
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x833a) = 1;
  return;
}

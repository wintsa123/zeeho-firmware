// 功能：实现 rtw_intf_stop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x46a0、0x4558、0x833a，反编译提示：通过 param_1 + 0x46a0 处的函数指针间接调用。
// 名称：rtw_intf_stop
// 地址：0x6b9d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_intf_stop(int param_1)

{
  if (*(code **)(param_1 + 0x46a0) != (code *)0x0) {
    (**(code **)(param_1 + 0x46a0))();
  }
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x833a) = 0;
  return;
}

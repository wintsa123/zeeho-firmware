// 功能：实现 rtw_hal_write_bbreg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x459c，反编译提示：通过 param_1 + 0x459c 处的函数指针间接调用。
// 名称：rtw_hal_write_bbreg
// 地址：0x90eae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_write_bbreg(int param_1)

{
  if (*(code **)(param_1 + 0x459c) != (code *)0x0) {
    (**(code **)(param_1 + 0x459c))();
  }
  return;
}

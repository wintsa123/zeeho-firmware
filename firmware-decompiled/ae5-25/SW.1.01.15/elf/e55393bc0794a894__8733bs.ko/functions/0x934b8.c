// 功能：实现 rtw_hal_reqtxrpt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x45f4，反编译提示：通过 param_1 + 0x45f4 处的函数指针间接调用。
// 名称：rtw_hal_reqtxrpt
// 地址：0x934b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_reqtxrpt(int param_1)

{
  if (*(code **)(param_1 + 0x45f4) != (code *)0x0) {
    (**(code **)(param_1 + 0x45f4))();
  }
  return;
}

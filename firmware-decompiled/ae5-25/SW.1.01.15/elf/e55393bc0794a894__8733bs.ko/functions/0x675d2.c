// 功能：实现 rtw_init_timer：初始化、分配或创建对象并建立所需关联；调用 init_timer_key，读写参数对象字段。
// 名称：rtw_init_timer
// 地址：0x675d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_init_timer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(code **)(param_1 + 0xc) = timer_hdl;
  *(int *)(param_1 + 0x10) = param_1;
  init_timer_key(param_1,0,0,0,param_4);
  return;
}

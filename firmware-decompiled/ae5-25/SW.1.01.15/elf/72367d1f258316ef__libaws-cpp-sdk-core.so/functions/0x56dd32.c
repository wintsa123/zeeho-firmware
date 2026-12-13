// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：aws_crt_statistics_handler_get_report_interval_ms
// 地址：0x56dd32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_crt_statistics_handler_get_report_interval_ms(int *param_1)

{
  undefined8 uVar1;

  uVar1 = (**(code **)(*param_1 + 8))(param_1);
  return uVar1;
}

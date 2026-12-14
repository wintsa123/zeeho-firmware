// 功能：读取统计处理器上报间隔：调用处理器 vtable 偏移 8 的函数并返回其 64 位毫秒间隔值。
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

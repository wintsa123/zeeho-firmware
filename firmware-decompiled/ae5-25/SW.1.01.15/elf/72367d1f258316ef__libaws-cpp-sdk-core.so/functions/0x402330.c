// 功能：错误上报桩：调用 aws_raise_error_private(param_1) 并返回 -1，供 MQTT 校验与事件流接口复用。
// 名称：FUN_00402330
// 地址：0x402330
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00402330(undefined4 param_1)

{
  aws_raise_error_private(param_1);
  return 0xffffffff;
}

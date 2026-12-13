// 功能：功能未能确认；可见调用方 aws_device_random_buffer_append。
// 名称：FUN_0056ad76
// 地址：0x56ad76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0056ad76(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}

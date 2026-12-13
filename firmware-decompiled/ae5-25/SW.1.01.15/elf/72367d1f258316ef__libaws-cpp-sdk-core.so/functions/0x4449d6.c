// 功能：功能未能确认；可见调用方 aws_hpack_encoder_update_max_table_size。
// 名称：FUN_004449d6
// 地址：0x4449d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004449d6(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}

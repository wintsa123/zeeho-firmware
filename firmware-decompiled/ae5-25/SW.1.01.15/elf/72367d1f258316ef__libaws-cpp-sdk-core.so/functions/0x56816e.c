// 功能：调用 cJSON_CreateArray 并返回其结果。
// 名称：aws_json_value_new_array
// 地址：0x56816e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_array(void)

{
  undefined4 uVar1;

  uVar1 = cJSON_CreateArray();
  return uVar1;
}

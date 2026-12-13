// 功能：调用 cJSON_CreateNull 并返回其结果。
// 名称：aws_json_value_new_null
// 地址：0x5681a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_null(void)

{
  undefined4 uVar1;

  uVar1 = cJSON_CreateNull();
  return uVar1;
}

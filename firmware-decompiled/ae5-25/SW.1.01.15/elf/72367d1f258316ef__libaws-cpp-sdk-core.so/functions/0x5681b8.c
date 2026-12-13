// 功能：调用 cJSON_CreateObject 并返回其结果。
// 名称：aws_json_value_new_object
// 地址：0x5681b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_value_new_object(void)

{
  undefined4 uVar1;

  uVar1 = cJSON_CreateObject();
  return uVar1;
}

// 功能：比较两个 JSON 值是否相等：直接把节点、另一节点和大小写敏感标志传给 cJSON_Compare，并把非 0 结果转换为布尔值返回。
// 名称：aws_json_value_compare
// 地址：0x5686ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_compare(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = cJSON_Compare(param_1,param_2,param_3);
  return iVar1 != 0;
}

// 功能：判断 JSON 值是否为数组：无效节点返回 false，否则通过 cJSON_IsArray 检查节点类型并返回判定结果。
// 名称：aws_json_value_is_array
// 地址：0x5687d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_is_array(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_IsArray(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

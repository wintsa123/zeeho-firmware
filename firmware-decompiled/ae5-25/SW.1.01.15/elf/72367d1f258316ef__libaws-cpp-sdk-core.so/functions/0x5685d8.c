// 功能：查询 JSON 数组大小：先用 cJSON_IsArray 校验节点类型，类型不符时上报错误 0x22 并返回 0，否则返回 cJSON_GetArraySize 统计的元素个数。
// 名称：aws_json_get_array_size
// 地址：0x5685d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_json_get_array_size(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = cJSON_IsArray(param_1);
  if (iVar1 == 0) {
    FUN_00568074(0x22);
    uVar2 = 0;
  }
  else {
    uVar2 = cJSON_GetArraySize(param_1);
  }
  return uVar2;
}

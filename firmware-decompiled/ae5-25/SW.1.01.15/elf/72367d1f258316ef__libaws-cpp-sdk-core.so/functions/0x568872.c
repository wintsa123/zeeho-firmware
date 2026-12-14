// 功能：判断 JSON 值是否为对象：无效节点返回 false，否则调用 cJSON_IsObject 并返回布尔判定。
// 名称：aws_json_value_is_object
// 地址：0x568872
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_json_value_is_object(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = cJSON_IsInvalid(param_1);
  if (iVar1 == 0) {
    iVar1 = cJSON_IsObject(param_1);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
